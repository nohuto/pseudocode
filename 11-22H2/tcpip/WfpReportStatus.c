/*
 * XREFs of WfpReportStatus @ 0x1C00D1A28
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026618 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0026D7C (WfpAleConnectCompletionNotification.c)
 *     WfpAleAuthorizePort @ 0x1C004BC98 (WfpAleAuthorizePort.c)
 *     WfpAleForceReclassifyLayer @ 0x1C004DD80 (WfpAleForceReclassifyLayer.c)
 *     WfpAleAuthorizeSend @ 0x1C00507AC (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeListen @ 0x1C00582B8 (WfpAleAuthorizeListen.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0068E9C (WfpAlepAuthorizePortByFamily.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeRAW @ 0x1C009ADBC (WfpAleAuthorizeRAW.c)
 *     WfpAleAuthorizeAccept @ 0x1C00A3900 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00A5348 (WfpAleAuthorizeAcceptComplete.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C00DD05C (AlepCreateRedirectCallbackContext.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C015A80C (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C015A8F0 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C015AC20 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInjectRedirectedPacket @ 0x1C015B148 (TlShimInjectRedirectedPacket.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0166FEC (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAlePendOperation @ 0x1C016A740 (WfpAlePendOperation.c)
 * Callees:
 *     WPP_SF_sDd @ 0x1C017C3B0 (WPP_SF_sDd_ea_1C017C3B0.c)
 */

PDEVICE_OBJECT *__fastcall WfpReportStatus(char a1, int a2, int a3)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_sDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, a3, a2, a3, a1);
  }
  return result;
}
