/*
 * XREFs of IPSecCleanupSaSecurityOperationCryptoInfo
 * Callers:
 *     IPSecDestroySa
 * Callees:
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetOperationInfoDetails
 *     WfpNamedPoolFree
 */

void __fastcall IPSecCleanupSaSecurityOperationCryptoInfo(__int64 a1)
{
  unsigned int i; // ebx
  int *CurrentSecurityInfo; // rax
  _QWORD *v4; // rdi
  void *v5; // rcx
  _QWORD *v6; // rbp
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 184); ++i )
  {
    v7 = 0LL;
    CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(a1, i);
    IPSecGetOperationInfoDetails(CurrentSecurityInfo, &v8, &v8, (__int64 *)&v7);
    v4 = v7;
    if ( v7 )
    {
      v5 = (void *)v7[5];
      v6 = (_QWORD *)v7[4];
      v7 = v6;
      if ( v5 )
      {
        BCryptDestroyKey(v5);
        v4[5] = 0LL;
      }
      if ( v6 )
      {
        WfpNamedPoolFree('OeKI', (PVOID *)&v7);
        v4[4] = 0LL;
      }
    }
  }
}
