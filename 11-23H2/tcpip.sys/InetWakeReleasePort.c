/*
 * XREFs of InetWakeReleasePort
 * Callers:
 *     InetHandleSockOptSioWakeIf
 *     TcpCheckAndDeplumbWakePattern
 *     TcpHandleSockOptSioWakeEndpoint
 *     TcpHandleSockOptSioWakeListener
 *     UdpCheckAndDeplumbWakePattern
 *     UdpCloseEndpoint
 *     UdpHandleSockOptSioWake
 * Callees:
 *     InetWakeReleasePortAf
 */

__int64 __fastcall InetWakeReleasePort(__int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = InetWakeReleasePortAf(a1, a2, a4, a5);
  if ( (int)result >= 0 && a3 != a2 )
  {
    return InetWakeReleasePortAf(a1, a3, a4, a5);
  }
  return result;
}
