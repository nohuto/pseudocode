/*
 * XREFs of InetGetSockOptSs
 * Callers:
 *     RawGetSockOptEndpoint
 *     TcpGetSockOptEndpoint
 *     TcpGetSockOptListener
 *     UdpGetSockOptEndpoint
 * Callees:
 *     InetQuerySessionInformationAf
 *     InetResolveGetSockOptSs
 */

__int64 __fastcall InetGetSockOptSs(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 result; // rax
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  result = InetResolveGetSockOptSs(a1, a2, a3, a4, a5, a6, &v12, &v11);
  if ( (int)result >= 0 )
  {
    return InetQuerySessionInformationAf(v12, v11, 0LL, a6, a7, a8, a9, a10);
  }
  return result;
}
