/*
 * XREFs of WfpReportInetAction @ 0x1C005DB24
 * Callers:
 *     WFPDatagramDataShimV6 @ 0x1C0001008 (WFPDatagramDataShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1C00014AC (WFPDatagramDataShimV4.c)
 *     InetInspectReceiveDatagram @ 0x1C001DB80 (InetInspectReceiveDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     WfpInTransportShimV6Discard @ 0x1C005C0C8 (WfpInTransportShimV6Discard.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpIndicateSendControl @ 0x1C005D620 (WfpIndicateSendControl.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B68A0 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B6E58 (ProcessInboundTransportLayerClassify.c)
 *     ProcessAleForTcpFastPath @ 0x1C00BFD60 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C015A9C4 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WPP_SF_sDD @ 0x1C017C320 (WPP_SF_sDD.c)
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
