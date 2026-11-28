/*
 * XREFs of InetBeginEnumeratePortPool @ 0x1C00979B8
 * Callers:
 *     TcpEnumerateListeners @ 0x1C00973B8 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0141D5C (TcpEnumerateBoundEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C0156790 (UdpEnumerateEndpoints.c)
 * Callees:
 *     InetBeginEnumeratePort @ 0x1C00972A8 (InetBeginEnumeratePort.c)
 *     InetGetPortEnumerationNextPort @ 0x1C009792C (InetGetPortEnumerationNextPort.c)
 */

unsigned __int64 __fastcall InetBeginEnumeratePortPool(__int64 a1, char a2, __int64 a3)
{
  unsigned int v3; // esi
  int v5; // edx
  __int64 i; // rbp
  unsigned int PortEnumerationNextPort; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  unsigned __int64 result; // rax

  v3 = 0;
  v5 = 0;
  for ( i = a1; ; a1 = i )
  {
    PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, v5);
    v11 = PortEnumerationNextPort;
    if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v3 )
      break;
    result = InetBeginEnumeratePort(i, __ROR2__(PortEnumerationNextPort, 8), v9, v10, a2, (__int64 *)a3);
    if ( result )
    {
      *(_DWORD *)(a3 + 48) = v11;
      return result;
    }
    v3 = v11;
    v5 = v11;
  }
  return 0LL;
}
