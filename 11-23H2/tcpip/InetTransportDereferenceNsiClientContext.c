/*
 * XREFs of InetTransportDereferenceNsiClientContext @ 0x1C0152E84
 * Callers:
 *     TcpDeregisterRetransmitTimeoutNotification @ 0x1C0152EC0 (TcpDeregisterRetransmitTimeoutNotification.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C0152EE0 (TcpNotifyRetransmitTimeout.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0153020 (TcpNotifyRetransmitTimeoutAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall InetTransportDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 808), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 800) + 16LL));
}
