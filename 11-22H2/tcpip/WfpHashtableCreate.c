/*
 * XREFs of WfpHashtableCreate @ 0x1C00C30F0
 * Callers:
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00C2BD0 (IPsecInitS2STunnelInterfaceTable.c)
 *     AlepInitializeProxyMapping @ 0x1C0166244 (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016D3F0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C016DB80 (WfpSetVpnTriggerSids.c)
 *     IPsecFwdStateInit @ 0x1C0255B7C (IPsecFwdStateInit.c)
 *     IdpQosInit @ 0x1C027211C (IdpQosInit.c)
 *     IdpStateInit @ 0x1C02721AC (IdpStateInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C00C3298 (WfpHashtableCreateEx.c)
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
