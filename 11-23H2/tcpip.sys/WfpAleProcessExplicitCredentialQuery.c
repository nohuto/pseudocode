/*
 * XREFs of WfpAleProcessExplicitCredentialQuery
 * Callers:
 *     WfpAleDispatchIo
 * Callees:
 *     memmove
 *     memset
 *     WfpAleAcquireCredentialInformation
 *     WfpAleReleaseCredentialInformation
 */

__int64 __fastcall WfpAleProcessExplicitCredentialQuery(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v3; // rax
  const void **v4; // rbx
  __int64 v5; // rdi
  PVOID Entry; // [rsp+40h] [rbp+18h] BYREF

  Entry = 0LL;
  v3 = WfpAleAcquireCredentialInformation(a1, &Entry);
  v4 = (const void **)Entry;
  v5 = v3;
  if ( !v3 )
  {
    memset((void *)a2, 0, 0x107FEuLL);
    memmove((void *)a2, v4[2], *((unsigned __int16 *)v4 + 4));
    memmove((void *)(a2 + 1026), v4[4], *((unsigned __int16 *)v4 + 12));
    memmove((void *)(a2 + 2052), v4[6], *((unsigned __int16 *)v4 + 20));
  }
  if ( v4 )
  {
    WfpAleReleaseCredentialInformation((char *)v4);
  }
  return v5;
}
