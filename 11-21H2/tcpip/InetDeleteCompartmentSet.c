/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C01CA6E4
 * Callers:
 *     TcpStopInetModule @ 0x1C0133550 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C01446F0 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
