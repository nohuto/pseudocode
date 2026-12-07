/*
 * XREFs of InetWakeAcquirePort
 * Callers:
 *     InetHandleSockOptSioWakeIf
 *     TcpBindEndpointRequestInspectComplete
 *     TcpHandleSockOptSioWakeEndpoint
 *     TcpHandleSockOptSioWakeListener
 *     UdpBindEndpointRequestInspectComplete
 *     UdpHandleSockOptSioWake
 * Callees:
 *     InetWakeAcquirePortAf
 *     InetWakeReleasePortAf
 */

__int64 __fastcall InetWakeAcquirePort(__int16 a1, __int64 a2, __int64 a3, unsigned int **a4, __int64 a5)
{
  __int64 result; // rax
  int v10; // ebx

  result = InetWakeAcquirePortAf(a1, a2, a4, a5);
  v10 = result;
  if ( (int)result >= 0 )
  {
    if ( a3 != a2 )
    {
      v10 = InetWakeAcquirePortAf(a1, a3, a4, a5);
      if ( v10 < 0 )
      {
        InetWakeReleasePortAf(a1, a2, (__int64)a4, a5);
      }
    }
    return (unsigned int)v10;
  }
  return result;
}
