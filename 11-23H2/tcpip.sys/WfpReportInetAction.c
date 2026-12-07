/*
 * XREFs of WfpReportInetAction
 * Callers:
 *     InetInspectReceiveDatagram
 *     IppInspectLocalDatagramsOut
 *     ProcessAleForTcpFastPath
 *     ProcessIcmpErrorClassify
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WfpIndicateSendControl
 *     WfpInTransportShimV6Discard
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     WPP_SF_sDD
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall WfpReportInetAction(int a1, const char *a2, int a3)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_sDD(
                                         WPP_GLOBAL_Control->Logger,
                                         0x11u,
                                         (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
                                         a2,
                                         a3,
                                         a1);
  }
  return result;
}
