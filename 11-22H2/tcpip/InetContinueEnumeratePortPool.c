/*
 * XREFs of InetContinueEnumeratePortPool @ 0x1C00976A8
 * Callers:
 *     TcpEnumerateListeners @ 0x1C00973B8 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0141D5C (TcpEnumerateBoundEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C0156790 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetBeginEnumeratePort @ 0x1C00972A8 (InetBeginEnumeratePort.c)
 *     InetContinueEnumeratePort @ 0x1C0097730 (InetContinueEnumeratePort.c)
 *     InetGetPortEnumerationNextPort @ 0x1C009792C (InetGetPortEnumerationNextPort.c)
 */

unsigned __int64 __fastcall InetContinueEnumeratePortPool(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned __int64 result; // rax
  __int64 i; // rdx
  unsigned int PortEnumerationNextPort; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx

  v3 = *(_DWORD *)(a2 + 48);
  result = InetContinueEnumeratePort(a1, a2, a3, a2);
  if ( !result )
  {
    for ( i = v3; ; i = v11 )
    {
      PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, i);
      v11 = PortEnumerationNextPort;
      if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v3 )
        break;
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
