/*
 * XREFs of AlepDestroyRedirectCallbackContext
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP
 *     TlShimInspectConnectRequestComplete
 * Callees:
 *     AleRedirectRecordDereference
 *     WfpPoolFree
 */

unsigned __int64 __fastcall AlepDestroyRedirectCallbackContext(void **a1)
{
  volatile signed __int32 *v2; // rcx
  void **v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  NetioDereferenceNetBufferList((__int64)*a1, 0LL);
  v2 = (volatile signed __int32 *)a1[40];
  if ( v2 )
  {
    AleRedirectRecordDereference(v2);
  }
  if ( a1[37] )
  {
    WfpPoolFree(a1 + 37);
  }
  if ( a1[35] )
  {
    WfpPoolFree(a1 + 35);
  }
  return WfpPoolFree((void **)&v4);
}
