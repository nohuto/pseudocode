/*
 * XREFs of InetDeleteCompartmentSet @ 0x1C01D3E44
 * Callers:
 *     TcpStopInetModule @ 0x1C0145920 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C0157900 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
