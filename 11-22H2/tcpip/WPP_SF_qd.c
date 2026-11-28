/*
 * XREFs of WPP_SF_qd @ 0x1C01469DC
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0039710 (TcpTcbHeaderSend.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0080AF4 (TcpBwUpdateCwndEstimate.c)
 *     NetioInterfaceChangeCallBack @ 0x1C0097C60 (NetioInterfaceChangeCallBack.c)
 *     NetioAddressChangeCallBack @ 0x1C0097D30 (NetioAddressChangeCallBack.c)
 *     TcpInjectReceive @ 0x1C00DC664 (TcpInjectReceive.c)
 *     PtClientReleasePortRange @ 0x1C00E0F5A (PtClientReleasePortRange.c)
 *     TcpBwNotifyReceive @ 0x1C014E63C (TcpBwNotifyReceive.c)
 *     EQoSpProcessPolicyChange @ 0x1C0176304 (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C017A480 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C01A81C8 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C01A84B8 (IpSecAhInitInbound.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1C01CEC60 (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C025D38C (IPSecStartLifeTimeTimerSa.c)
 *     IPSecTranslateUserModeFlags @ 0x1C025D814 (IPSecTranslateUserModeFlags.c)
 *     IPSecUnplumbHw @ 0x1C026D040 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qd(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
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
           4LL,
           0LL);
}
