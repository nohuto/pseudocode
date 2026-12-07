/*
 * XREFs of TcpDeregisterRetransmitTimeoutNotification
 * Callers:
 *     <none>
 * Callees:
 *     InetTransportDereferenceNsiClientContext
 */

void __fastcall TcpDeregisterRetransmitTimeoutNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 40) = 0;
  InetTransportDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
