/*
 * XREFs of ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x18053FBDC
 * Callers:
 *     SHEncryptFile @ 0x18047BEA8 (SHEncryptFile.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18053FCBC (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x18054EE28 (-_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x18053FEA4 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall CEfsUtil::IsPinRequired(CEfsUtil *this, int *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned int *v6; // rbx
  int v7; // eax
  void *v8; // rcx
  void *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v4 = *(_QWORD *)this;
  v5 = 0;
  v11 = 0LL;
  if ( !(unsigned int)EfsClientGetKeyInfo(v4, 512LL, &v11) )
  {
    v6 = *(unsigned int **)(v11 + 8);
    v7 = CEfsUtil::SmartcardCredsNeededError(*v6);
    *a2 = v7;
    if ( v7 )
    {
      v8 = (void *)*((_QWORD *)this + 2);
      if ( v8 )
      {
        operator delete(v8);
        *((_QWORD *)this + 2) = 0LL;
      }
      v9 = operator new(v6[2]);
      *((_QWORD *)this + 2) = v9;
      if ( v9 )
      {
        memcpy_0(v9, (char *)v6 + v6[1], v6[2]);
        *((_DWORD *)this + 2) = v6[2];
      }
      else
      {
        v5 = -2147024882;
      }
    }
  }
  if ( v11 )
    EfsClientFreeKeyInfo(v11);
  return v5;
}
