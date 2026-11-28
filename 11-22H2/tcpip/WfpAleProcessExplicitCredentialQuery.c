/*
 * XREFs of WfpAleProcessExplicitCredentialQuery @ 0x1C0172744
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00CEBCC (WfpAleDispatchIo.c)
 * Callees:
 *     WfpAleReleaseCredentialInformation @ 0x1C00BEED0 (WfpAleReleaseCredentialInformation.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C0171B1C (WfpAleAcquireCredentialInformation.c)
 */

__int64 __fastcall WfpAleProcessExplicitCredentialQuery(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  const void **v4; // rbx
  __int64 v5; // rdi
  PVOID Entry; // [rsp+40h] [rbp+18h] BYREF

  Entry = 0LL;
  v3 = WfpAleAcquireCredentialInformation(a1, (volatile signed __int32 **)&Entry);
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
    WfpAleReleaseCredentialInformation((char *)v4);
  return v5;
}
