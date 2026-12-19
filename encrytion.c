
<!DOCTYPE html>
<html>
<head>
    <title>Encryption and Decryption in C</title>
</head>
<body>

<center>
<h1>Encryption and Decryption Using C</h1>
</center>

<p>
This website explains different encryption and decryption techniques using
C programming language.
</p>

<hr>

<h2>1. Caesar Cipher</h2>

<p>
Caesar Cipher shifts each character of the message by a fixed number.
</p>

<h3>C Program:</h3>

<pre>
#include &lt;stdio.h&gt;

void encrypt(char text[], int shift) {
    int i;
    for(i = 0; text[i] != '\0'; i++) {
        text[i] = text[i] + shift;
    }
}

void decrypt(char text[], int shift) {
    int i;
    for(i = 0; text[i] != '\0'; i++) {
        text[i] = text[i] - shift;
    }
}

int main() {
    char text[100];
    int shift;

    printf("Enter text: ");
    gets(text);

    printf("Enter shift value: ");
    scanf("%d", &shift);

    encrypt(text, shift);
    printf("Encrypted text: %s\n", text);

    decrypt(text, shift);
    printf("Decrypted text: %s\n", text);

    return 0;
}
</pre>

<hr>

<h2>2. XOR Cipher</h2>

<p>
XOR encryption uses a key character.
The same code is used for encryption and decryption.
</p>

<h3>C Program:</h3>

<pre>
#include &lt;stdio.h&gt;

int main() {
    char text[100];
    char key;
    int i;

    printf("Enter text: ");
    gets(text);

    printf("Enter key character: ");
    scanf("%c", &key);

    for(i = 0; text[i] != '\0'; i++) {
        text[i] = text[i] ^ key;
    }

    printf("Result: %s\n", text);

    return 0;
}
</pre>

<hr>

<h2>3. How to Run the C Programs</h2>

<ol>
    <li>Copy the C code</li>
    <li>Paste it into a file (example: caesar.c)</li>
    <li>Compile and run using a C compiler</li>
</ol>

<pre>
gcc caesar.c -o caesar
./caesar
</pre>

<hr>

<p>
<b>Note:</b> C programs cannot run inside the browser.
This website is for learning and displaying code only.
</p>

</body>
</html>
