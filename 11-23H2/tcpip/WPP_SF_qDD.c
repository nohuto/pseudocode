/*
 * XREFs of WPP_SF_qDD @ 0x1C0147550
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0081494 (TcpBwUpdateCwndEstimate.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpBwStartOutboundEstimation @ 0x1C00BD7C0 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1C00BD834 (TcpBwStartInboundEstimation.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00C0500 (TcpAdvanceTcbRcvWnd.c)
 *     TcpContinueProbeTcbSend @ 0x1C0146970 (TcpContinueProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0147004 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpBwManageTrackedData @ 0x1C014EB88 (TcpBwManageTrackedData.c)
 *     TcpBwStopInboundEstimation @ 0x1C014EDD0 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C014EE78 (TcpBwStopOutboundEstimation.c)
 *     CcmClientEcnEcho @ 0x1C0154754 (CcmClientEcnEcho.c)
 *     IPSecUnplumbHw @ 0x1C026E090 (IPSecUnplumbHw.c)
 *     IPSecTraceIPSecSa @ 0x1C026FBB0 (IPSecTraceIPSecSa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qDD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
