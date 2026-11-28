/*
 * XREFs of WPP_SF_qd @ 0x1C01346E0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00813F0 (TcpBwUpdateCwndEstimate.c)
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 *     PtClientReleasePortRange @ 0x1C00D0FD2 (PtClientReleasePortRange.c)
 *     TcpBwNotifyReceive @ 0x1C0140270 (TcpBwNotifyReceive.c)
 *     EQoSpProcessPolicyChange @ 0x1C01683DC (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C016C560 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C019AF30 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C019B220 (IpSecAhInitInbound.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1C01C6550 (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C0252E28 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C0262EF0 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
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
