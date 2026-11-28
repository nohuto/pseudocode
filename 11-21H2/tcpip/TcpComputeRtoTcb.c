/*
 * XREFs of TcpComputeRtoTcb @ 0x1C00AECA0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpIoControlTcb @ 0x1C0043704 (TcpIoControlTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C004C6F4 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C0053880 (TcpGetTcbConnectionObject.c)
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 *     TcpReceiveSack @ 0x1C0072D40 (TcpReceiveSack.c)
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpComputeRtoTcbSend @ 0x1C00B0FA0 (TcpComputeRtoTcbSend.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C0133F38 (TcpComputeProbeRtoTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcb(__int64 a1)
{
  int v1; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // r9d
  unsigned int v5; // eax
  unsigned int v6; // ecx
  int v8; // r10d
  int v9; // ecx

  v1 = *(_DWORD *)(a1 + 108);
  if ( _bittest16((const signed __int16 *)(a1 + 120), 0xDu) )
  {
    v3 = *(_DWORD *)(a1 + 632);
  }
  else if ( v1 < 4 )
  {
    v3 = *(unsigned __int16 *)(a1 + 684);
  }
  else
  {
    v3 = *(unsigned __int16 *)(a1 + 682);
    if ( v3 <= (unsigned int)(*(_DWORD *)(a1 + 620) + (*(_DWORD *)(a1 + 616) >> 3)) >> 10 )
      v3 = (unsigned int)(*(_DWORD *)(a1 + 620) + (*(_DWORD *)(a1 + 616) >> 3)) >> 10;
  }
  v4 = v3 << *(_BYTE *)(a1 + 656);
  if ( v1 >= 4 )
  {
    v5 = *(unsigned __int16 *)(a1 + 688) + 1;
    if ( v4 < v5 )
      v4 += v5;
  }
  v6 = *(_DWORD *)(a1 + 676);
  if ( v6 - 1 > 0xFFFFFFFD || (v8 = *(_DWORD *)(a1 + 652), v6 >= v8 + v4) )
  {
    if ( v1 < 4 && *(_WORD *)(a1 + 684) == 1000 && *(_BYTE *)(a1 + 693) == 4 )
    {
      v9 = *(_DWORD *)(a1 + 652);
      if ( v9 + v4 > 0x5208 )
        v4 = 21000 - v9;
    }
  }
  else
  {
    v4 = v6 - v8;
  }
  if ( v4 > 0xEA60 )
    return 60000;
  return v4;
}
