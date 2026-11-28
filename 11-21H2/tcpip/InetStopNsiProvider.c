/*
 * XREFs of InetStopNsiProvider @ 0x1C012D108
 * Callers:
 *     TcpStopConfigModule @ 0x1C01319D0 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C0144620 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C0147C90 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
