/*
 * XREFs of InetInspectFirewallSystemPort @ 0x1C00C1188
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C006FF6C (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C009A634 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C009AA50 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectFirewallSystemPort(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 && a3 == 4 && *a2 == 1 )
  {
    *(_DWORD *)(a1 + 508) |= 1u;
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000u);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
