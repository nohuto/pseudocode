/*
 * XREFs of AlepDestroyRedirectCallbackContext @ 0x1C00DD256
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C015AC20 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C015B620 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     AleRedirectRecordDereference @ 0x1C015A1E4 (AleRedirectRecordDereference.c)
 */

unsigned __int64 __fastcall AlepDestroyRedirectCallbackContext(void **a1)
{
  void *v2; // rcx
  void **v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  NetioDereferenceNetBufferList(*a1, 0LL);
  v2 = a1[40];
  if ( v2 )
    AleRedirectRecordDereference(v2);
  if ( a1[37] )
    WfpPoolFree(a1 + 37);
  if ( a1[35] )
    WfpPoolFree(a1 + 35);
  return WfpPoolFree((void **)&v4);
}
