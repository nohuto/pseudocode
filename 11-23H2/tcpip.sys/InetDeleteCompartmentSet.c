/*
 * XREFs of InetDeleteCompartmentSet
 * Callers:
 *     TcpStopInetModule
 *     UdpStopInetModule
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 'SCnI');
}
