/*
 * XREFs of InetStopNsiProvider
 * Callers:
 *     RawStopConfigModule
 *     TcpStopConfigModule
 *     UdpStopConfigModule
 * Callees:
 *     InetDereferenceTransport
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
