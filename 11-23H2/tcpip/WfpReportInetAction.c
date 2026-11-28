/*
 * XREFs of WfpReportInetAction @ 0x1C005E2A4
 * Callers:
 *     WFPDatagramDataShimV6 @ 0x1C0001008 (WFPDatagramDataShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1C00014AC (WFPDatagramDataShimV4.c)
 *     InetInspectReceiveDatagram @ 0x1C001DBC0 (InetInspectReceiveDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     WfpInTransportShimV6Discard @ 0x1C005C848 (WfpInTransportShimV6Discard.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     WfpIndicateSendControl @ 0x1C005DDA0 (WfpIndicateSendControl.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B71D0 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B7788 (ProcessInboundTransportLayerClassify.c)
 *     ProcessAleForTcpFastPath @ 0x1C00C0690 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C015B584 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WPP_SF_sDD @ 0x1C017CFE0 (WPP_SF_sDD.c)
 */

PDEVICE_OBJECT *__fastcall WfpReportInetAction(char a1, int a2, char a3)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_sDD(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               17,
                               (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
                               a2,
                               a3,
                               a1);
  }
  return result;
}
