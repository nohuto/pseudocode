/*
 * XREFs of IN6ADDR_SETV4MAPPED @ 0x1C00A33B4
 * Callers:
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpConnectRedirectCallback @ 0x1C005B5A0 (UdpConnectRedirectCallback.c)
 *     UdpReceiveControlMessages @ 0x1C005DDA8 (UdpReceiveControlMessages.c)
 *     TcpIoControlEndpoint @ 0x1C0066B0C (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006E9E0 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpIoControlEndpoint @ 0x1C006F2FC (UdpIoControlEndpoint.c)
 *     InetSetSockAddr @ 0x1C00ABCB8 (InetSetSockAddr.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0149C30 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C005A01C (IN4_UNCANONICALIZE_SCOPE_ID.c)
 */

void __fastcall IN6ADDR_SETV4MAPPED(__int64 a1, const IN_ADDR *a2, int a3, __int16 a4)
{
  *(_DWORD *)(a1 + 4) = 0;
  *(_WORD *)a1 = 23;
  *(_WORD *)(a1 + 2) = a4;
  *(IN6_ADDR *)(a1 + 8) = in6addr_v4mappedprefix;
  *(_BYTE *)(a1 + 20) = a2->S_un.S_un_b.s_b1;
  *(_BYTE *)(a1 + 21) = a2->S_un.S_un_b.s_b2;
  *(_BYTE *)(a1 + 22) = a2->S_un.S_un_b.s_b3;
  *(_BYTE *)(a1 + 23) = a2->S_un.S_un_b.s_b4;
  *(_DWORD *)(a1 + 24) = a3;
  IN4_UNCANONICALIZE_SCOPE_ID(a2, (SCOPE_ID *)(a1 + 24));
}
