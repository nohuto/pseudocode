/*
 * XREFs of WfpFreeRioAppId @ 0x1C014B2E0
 * Callers:
 *     WfpTagAppIdToNblForRio @ 0x1C014BAC0 (WfpTagAppIdToNblForRio.c)
 *     TlShimNblEventNotifyFn @ 0x1C014D9F0 (TlShimNblEventNotifyFn.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpFreeRioAppId(void **a1)
{
  void **v1; // rcx
  unsigned __int64 result; // rax
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = a1;
    if ( *(_DWORD *)a1 == 1 )
      v1 = a1 + 1;
    else
      v1 = a1 + 2;
    if ( *v1 )
      WfpPoolFree(v1);
    return WfpPoolFree((void **)&v3);
  }
  return result;
}
