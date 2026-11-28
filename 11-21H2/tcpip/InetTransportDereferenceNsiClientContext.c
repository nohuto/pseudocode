/*
 * XREFs of InetTransportDereferenceNsiClientContext @ 0x1C01433D0
 * Callers:
 *     TcpDeregisterRetransmitTimeoutNotification @ 0x1C0143410 (TcpDeregisterRetransmitTimeoutNotification.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C0143430 (TcpNotifyRetransmitTimeout.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0143570 (TcpNotifyRetransmitTimeoutAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall InetTransportDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 808), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 800) + 16LL));
}
