/*
 * XREFs of InetWakeAcquirePort @ 0x1C01D2FEC
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C014C078 (TcpHandleSockOptSioWakeListener.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C014F6E4 (TcpHandleSockOptSioWakeEndpoint.c)
 *     UdpHandleSockOptSioWake @ 0x1C01579E4 (UdpHandleSockOptSioWake.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01D2F40 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     InetWakeAcquirePortAf @ 0x1C01D307C (InetWakeAcquirePortAf.c)
 *     InetWakeReleasePortAf @ 0x1C01D3490 (InetWakeReleasePortAf.c)
 */

__int64 __fastcall InetWakeAcquirePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int16 v8; // bp
  __int64 result; // rax
  int v10; // ebx

  v8 = a1;
  result = InetWakeAcquirePortAf(a1, a2, a4, a5);
  v10 = result;
  if ( (int)result >= 0 )
  {
    if ( a3 != a2 )
    {
      v10 = InetWakeAcquirePortAf(v8, a3, a4, a5);
      if ( v10 < 0 )
        InetWakeReleasePortAf(v8, a2, a4, a5);
    }
    return (unsigned int)v10;
  }
  return result;
}
