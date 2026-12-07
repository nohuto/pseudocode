/*
 * XREFs of XmInitializeEmulator
 * Callers:
 *     x86BiosInitializeBiosEx
 * Callees:
 *     memset
 *     x86BiosTranslateAddress
 */

__int64 XmInitializeEmulator()
{
  _WORD *v0; // rax
  int *v1; // rdi
  __int64 v2; // rcx
  __int64 result; // rax

  memset(&XmContext, 0, 0x1C0uLL);
  v0 = &unk_140D1794E;
  do
  {
    *v0-- = -1;
  }
  while ( (__int64)v0 >= (__int64)word_140D17944 );
  dword_140D17AA0 = 0x8000000;
  dword_140D17928 = 2048;
  word_140D1793C = 0;
  qword_140D17AA8 = (__int64)x86BiosReadIoSpace;
  qword_140D17AB0 = (__int64)x86BiosWriteIoSpace;
  qword_140D17AB8 = (__int64)x86BiosTranslateAddress;
  v1 = x86BiosTranslateAddress(0, 0);
  XmEmulatorInitialized = 1;
  v2 = 256LL;
  v1[320] = 207;
  result = 1280LL;
  while ( v2 )
  {
    *v1++ = 1280;
    --v2;
  }
  return result;
}
