/*
 * XREFs of InetTransportDereferenceNsiClientContext @ 0x1C0152700
 * Callers:
 *     TcpDeregisterRetransmitTimeoutNotification @ 0x1C0152740 (TcpDeregisterRetransmitTimeoutNotification.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C0152760 (TcpNotifyRetransmitTimeout.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C01528A0 (TcpNotifyRetransmitTimeoutAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall InetTransportDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 808), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 800) + 16LL));
}
