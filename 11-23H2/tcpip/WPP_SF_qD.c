/*
 * XREFs of WPP_SF_qD @ 0x1C01474FC
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0081494 (TcpBwUpdateCwndEstimate.c)
 *     NetioInterfaceChangeCallBack @ 0x1C00983E0 (NetioInterfaceChangeCallBack.c)
 *     NetioAddressChangeCallBack @ 0x1C00984B0 (NetioAddressChangeCallBack.c)
 *     TcpInjectReceive @ 0x1C00DD3A4 (TcpInjectReceive.c)
 *     PtClientReleasePortRange @ 0x1C00E1C9A (PtClientReleasePortRange.c)
 *     TcpBwNotifyReceive @ 0x1C014ED1C (TcpBwNotifyReceive.c)
 *     EQoSpProcessPolicyChange @ 0x1C0176FC4 (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C017B140 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C01A9078 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C01A9368 (IpSecAhInitInbound.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1C01CFB10 (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C025E38C (IPSecStartLifeTimeTimerSa.c)
 *     IPSecTranslateUserModeFlags @ 0x1C025E814 (IPSecTranslateUserModeFlags.c)
 *     IPSecUnplumbHw @ 0x1C026E090 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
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
