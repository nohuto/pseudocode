/*
 * XREFs of InetContinueEnumeratePortPool
 * Callers:
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateListeners
 *     UdpEnumerateEndpoints
 * Callees:
 *     InetBeginEnumeratePort
 *     InetContinueEnumeratePort
 *     InetGetPortEnumerationNextPort
 */

unsigned __int64 __fastcall InetContinueEnumeratePortPool(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned __int64 result; // rax
  int i; // edx
  unsigned int PortEnumerationNextPort; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx

  v3 = *(_DWORD *)(a2 + 48);
  result = (unsigned __int64)InetContinueEnumeratePort(a1, a2, a3, a2);
  if ( !result )
  {
    for ( i = v3; ; i = v11 )
    {
      PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, i);
      v11 = PortEnumerationNextPort;
      if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v3 )
      {
        break;
      }
      result = InetBeginEnumeratePort(
                 a1,
                 __ROR2__(PortEnumerationNextPort, 8),
                 v9,
                 v10,
                 *(_BYTE *)(a2 + 52),
                 (__int64 *)a2);
      if ( result )
      {
        *(_DWORD *)(a2 + 48) = v11;
        return result;
      }
      v3 = v11;
    }
    return 0LL;
  }
  return result;
}
