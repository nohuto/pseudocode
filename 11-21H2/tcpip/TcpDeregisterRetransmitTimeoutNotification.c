/*
 * XREFs of TcpDeregisterRetransmitTimeoutNotification @ 0x1C0143410
 * Callers:
 *     <none>
 * Callees:
 *     InetTransportDereferenceNsiClientContext @ 0x1C01433D0 (InetTransportDereferenceNsiClientContext.c)
 */

void __fastcall TcpDeregisterRetransmitTimeoutNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 40) = 0;
  InetTransportDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
