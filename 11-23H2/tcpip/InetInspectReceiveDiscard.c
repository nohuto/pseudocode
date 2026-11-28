/*
 * XREFs of InetInspectReceiveDiscard @ 0x1C005E448
 * Callers:
 *     UdpInspectReceiveDiscard @ 0x1C005E3C0 (UdpInspectReceiveDiscard.c)
 *     TcpInspectReceiveDiscard @ 0x1C015214C (TcpInspectReceiveDiscard.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x1C005C848 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C00624A0 (WfpInTransportShimV4Discard.c)
 */

__int64 __fastcall InetInspectReceiveDiscard(__int16 a1, int a2, __int16 a3, __int16 a4, __int64 a5, int a6, int a7)
{
  int v7; // r11d
  __int64 result; // rax

  v7 = *(_DWORD *)(a5 + 48) - a6;
  if ( a1 == 2 )
    return WfpInTransportShimV4Discard(
             *(_QWORD *)(a5 + 32),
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
             a3,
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
