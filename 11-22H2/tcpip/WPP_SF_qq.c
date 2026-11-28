/*
 * XREFs of WPP_SF_qq @ 0x1C01667A4
 * Callers:
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CDD20 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C01655D0 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0166F2C (WfpAleOnProxyHandleChanged.c)
 *     FseWskOpCloseListeningSocket @ 0x1C01CD000 (FseWskOpCloseListeningSocket.c)
 *     FseWskOpStopListen @ 0x1C01CD1A0 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1C01CD26C (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01CF750 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1C01CF8C0 (FseWskOpDisconnect.c)
 *     FseWskOpSendCommon @ 0x1C01CFBE8 (FseWskOpSendCommon.c)
 *     FseProcessPortReleaseRequest @ 0x1C01D0780 (FseProcessPortReleaseRequest.c)
 *     FseProcessRequestMessageCommon @ 0x1C01D0A28 (FseProcessRequestMessageCommon.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C02618C8 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecCompareExplicitCred @ 0x1C026712C (IPsecCompareExplicitCred.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           8LL,
           0LL);
}
