/*
 * XREFs of ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x18053F7D8
 * Callers:
 *     SHEncryptFile @ 0x18047BEA8 (SHEncryptFile.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18053F888 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x18054EF28 (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CEfsUtil::CanEncrypt(void **this, unsigned int *a2, int *a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  int *v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0LL;
  v6 = 1;
  v7 = 1;
  if ( !(unsigned int)EfsClientGetKeyInfo(*this, 1024LL, &v11) )
  {
    v8 = *(int **)(v11 + 8);
    v7 = v8[1];
    v6 = *v8;
    operator delete(this[2]);
    this[2] = 0LL;
  }
  v9 = v11;
  *a2 = v7;
  *a3 = v6;
  if ( v9 )
    EfsClientFreeKeyInfo(v9);
  return 0LL;
}
