/*
 * XREFs of InetStopNsiProvider @ 0x1C0140A48
 * Callers:
 *     TcpStopConfigModule @ 0x1C0143440 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C0156C70 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C015A160 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
