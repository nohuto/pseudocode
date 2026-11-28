/*
 * XREFs of WPP_SF_qq @ 0x1C0167414
 * Callers:
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CE650 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C0166240 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0167B9C (WfpAleOnProxyHandleChanged.c)
 *     FseWskOpCloseListeningSocket @ 0x1C01CDEB0 (FseWskOpCloseListeningSocket.c)
 *     FseWskOpStopListen @ 0x1C01CE050 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1C01CE11C (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01D0600 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1C01D0770 (FseWskOpDisconnect.c)
 *     FseWskOpSendCommon @ 0x1C01D0A98 (FseWskOpSendCommon.c)
 *     FseProcessPortReleaseRequest @ 0x1C01D17D0 (FseProcessPortReleaseRequest.c)
 *     FseProcessRequestMessageCommon @ 0x1C01D1A78 (FseProcessRequestMessageCommon.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C02628C8 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecCompareExplicitCred @ 0x1C026817C (IPsecCompareExplicitCred.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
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
