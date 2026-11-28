/*
 * XREFs of InetWakeReleasePort @ 0x1C01CAD18
 * Callers:
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00ADF3C (TcpCheckAndDeplumbWakePattern.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C013B5D0 (TcpHandleSockOptSioWakeListener.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C01425E4 (TcpHandleSockOptSioWakeEndpoint.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0144B38 (UdpCheckAndDeplumbWakePattern.c)
 *     UdpHandleSockOptSioWake @ 0x1C0145384 (UdpHandleSockOptSioWake.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01CA830 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     InetWakeReleasePortAf @ 0x1C01CAD80 (InetWakeReleasePortAf.c)
 */

__int64 __fastcall InetWakeReleasePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int16 v8; // bp
  __int64 result; // rax

  v8 = a1;
  result = InetWakeReleasePortAf(a1, a2, a4, a5);
  if ( (int)result >= 0 && a3 != a2 )
    return InetWakeReleasePortAf(v8, a3, a4, a5);
  return result;
}
