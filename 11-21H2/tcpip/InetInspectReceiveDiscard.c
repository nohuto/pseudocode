/*
 * XREFs of InetInspectReceiveDiscard @ 0x1C001C370
 * Callers:
 *     UdpDiscardDatagrams @ 0x1C001C404 (UdpDiscardDatagrams.c)
 *     TcpInspectReceiveDiscard @ 0x1C012ECE4 (TcpInspectReceiveDiscard.c)
 *     UdpInspectReceiveDiscard @ 0x1C0146A40 (UdpInspectReceiveDiscard.c)
 * Callees:
 *     WfpInTransportShimV4Discard @ 0x1C0018C00 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C008B178 (WfpInTransportShimV6Discard.c)
 */

__int64 __fastcall InetInspectReceiveDiscard(__int16 a1, int a2, __int16 a3, __int16 a4, __int64 a5, int a6, int a7)
{
  unsigned int v7; // r11d
  __int64 result; // rax

  v7 = *(_DWORD *)(a5 + 48) - a6;
  if ( a1 == 2 )
    return WfpInTransportShimV4Discard(
             *(_QWORD *)(a5 + 32),
             *(_QWORD *)(a5 + 24),
             a2,
             a3,
             a4,
             *(_BYTE *)(a5 + 16) & 1,
             v7,
             a6,
             *(_QWORD *)(a5 + 56),
             *(_DWORD *)(a5 + 64),
             *(_QWORD *)(a5 + 8),
             a7);
  if ( a1 == 23 )
    return WfpInTransportShimV6Discard(
             *(_QWORD *)(a5 + 32),
             *(_QWORD *)(a5 + 24),
             a2,
             a4,
             *(_BYTE *)(a5 + 16) & 1,
             v7,
             a6,
             *(_QWORD *)(a5 + 56),
             *(_DWORD *)(a5 + 64),
             *(_QWORD *)(a5 + 8),
             a7);
  return result;
}
