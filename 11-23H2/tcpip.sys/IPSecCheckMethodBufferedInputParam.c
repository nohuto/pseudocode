/*
 * XREFs of IPSecCheckMethodBufferedInputParam
 * Callers:
 *     IPSecAddOutboundSaHndlr
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 *     IPsecGetS2STunnelInterfaceHndlr
 *     IPSecNotifyStatusHndlr
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecResponderCreateSPIHndlr
 *     IPsecSetS2STunnelInterfaceHndlr
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecUpdateSaInfoHndlr
 * Callees:
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecCheckMethodBufferedInputParam(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax

  v2 = 0LL;
  if ( (unsigned int)a1 < a2 )
  {
    v3 = WfpReportAppErrorAsNtStatus(a1, "IPSecCheckMethodBufferedInputParam", -1073741789);
    v2 = v3;
    if ( v3 )
    {
      WfpReportErrorIPSec(v3, "IPSecCheckMethodBufferedInputParam", 26LL);
    }
  }
  return v2;
}
