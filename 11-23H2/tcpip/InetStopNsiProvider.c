/*
 * XREFs of InetStopNsiProvider @ 0x1C0141568
 * Callers:
 *     TcpStopConfigModule @ 0x1C0143F60 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C01573F0 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C015AD20 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C01414CC (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
