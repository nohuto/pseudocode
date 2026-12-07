/*
 * XREFs of ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z
 * Callers:
 *     ?_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 *     SHEncryptFile
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall CEfsUtil::IsPinRequired(CEfsUtil *this, int *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rbx
  BOOL v7; // eax
  void *v8; // rcx
  void *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v4 = *(_QWORD *)this;
  v5 = 0;
  v11 = 0LL;
  if ( !(unsigned int)EfsClientGetKeyInfo(v4, 512LL, (__int64)&v11) )
  {
    v6 = *(_QWORD *)(v11 + 8);
    v7 = CEfsUtil::SmartcardCredsNeededError(*(_DWORD *)v6);
    *a2 = v7;
    if ( v7 )
    {
      v8 = (void *)*((_QWORD *)this + 2);
      if ( v8 )
      {
        operator delete(v8);
        *((_QWORD *)this + 2) = 0LL;
      }
      v9 = operator new(*(unsigned int *)(v6 + 8));
      *((_QWORD *)this + 2) = v9;
      if ( v9 )
      {
        memcpy_0(v9, (const void *)(v6 + *(unsigned int *)(v6 + 4)), *(unsigned int *)(v6 + 8));
        *((_DWORD *)this + 2) = *(_DWORD *)(v6 + 8);
      }
      else
      {
        v5 = -2147024882;
      }
    }
  }
  if ( v11 )
  {
    EfsClientFreeKeyInfo(v11);
  }
  return v5;
}
