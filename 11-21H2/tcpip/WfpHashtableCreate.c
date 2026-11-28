/*
 * XREFs of WfpHashtableCreate @ 0x1C00BAEAC
 * Callers:
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00BA708 (IPsecInitS2STunnelInterfaceTable.c)
 *     AlepInitializeProxyMapping @ 0x1C01575D0 (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C015F100 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C015F88C (WfpSetVpnTriggerSids.c)
 *     IPsecFwdStateInit @ 0x1C024B540 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C0268008 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C026807C (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C00BB200 (WfpHashtableCreateEx.c)
 */

__int64 WfpHashtableCreate()
{
  __int64 v0; // rax
  __int64 v1; // rbx

  v0 = WfpHashtableCreateEx(0);
  v1 = v0;
  if ( v0 )
    WfpReportError(v0, (int)"WfpHashtableCreate");
  return v1;
}
