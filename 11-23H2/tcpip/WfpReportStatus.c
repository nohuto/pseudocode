/*
 * XREFs of WfpReportStatus @ 0x1C00D2358
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026658 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0026DBC (WfpAleConnectCompletionNotification.c)
 *     WfpAleAuthorizePort @ 0x1C004C428 (WfpAleAuthorizePort.c)
 *     WfpAleForceReclassifyLayer @ 0x1C004E510 (WfpAleForceReclassifyLayer.c)
 *     WfpAleAuthorizeSend @ 0x1C0050F3C (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeListen @ 0x1C0058A38 (WfpAleAuthorizeListen.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C006971C (WfpAlepAuthorizePortByFamily.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeRAW @ 0x1C009B53C (WfpAleAuthorizeRAW.c)
 *     WfpAleAuthorizeAccept @ 0x1C00A4080 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00A5AC8 (WfpAleAuthorizeAcceptComplete.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C00DDD9C (AlepCreateRedirectCallbackContext.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C015B3CC (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C015B4B0 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C015B7E0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInjectRedirectedPacket @ 0x1C015BD08 (TlShimInjectRedirectedPacket.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0167C5C (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAlePendOperation @ 0x1C016B3B0 (WfpAlePendOperation.c)
 * Callees:
 *     WPP_SF_sDd @ 0x1C017D070 (WPP_SF_sDd_ea_1C017D070.c)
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
