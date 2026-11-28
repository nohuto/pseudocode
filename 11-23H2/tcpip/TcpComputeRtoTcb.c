/*
 * XREFs of TcpComputeRtoTcb @ 0x1C0029450
 * Callers:
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpComputeRtoTcbSend @ 0x1C00293A4 (TcpComputeRtoTcbSend.c)
 *     TcpRtoTimeout @ 0x1C0029D8C (TcpRtoTimeout.c)
 *     TcpTcbSetReassembly @ 0x1C002D5FC (TcpTcbSetReassembly.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 *     TcpUpdateTcbEstats @ 0x1C006B880 (TcpUpdateTcbEstats.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C008B4F4 (TcpComputeProbeRtoTcbSend.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B2424 (TcpGetTcbConnectionObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcb(__int64 a1)
{
  int v1; // r10d
  unsigned int v3; // r8d
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  int v8; // ecx
  int v9; // edx

  v1 = *(_DWORD *)(a1 + 108);
  if ( v1 < 4 )
  {
    v5 = *(unsigned __int16 *)(a1 + 788) << *(_BYTE *)(a1 + 760);
  }
  else
  {
    v3 = *(unsigned __int16 *)(a1 + 786);
    v4 = (*(_DWORD *)(a1 + 724) + (*(_DWORD *)(a1 + 720) >> 3)) / 0x3E8u;
    if ( v3 <= v4 )
      v3 = (*(_DWORD *)(a1 + 724) + (*(_DWORD *)(a1 + 720) >> 3)) / 0x3E8u;
    v5 = v3 << *(_BYTE *)(a1 + 760);
    if ( v4 + 56 > v5 )
      v5 = v4 + 56;
  }
  v6 = *(_DWORD *)(a1 + 780);
  if ( v6 - 1 > 0xFFFFFFFD || (v9 = *(_DWORD *)(a1 + 756), v6 >= v9 + v5) )
  {
    if ( v1 < 4 && *(_WORD *)(a1 + 788) == 1000 && *(_BYTE *)(a1 + 797) == 4 )
    {
      v8 = *(_DWORD *)(a1 + 756);
      if ( v8 + v5 > 0x5208 )
        v5 = 21000 - v8;
    }
  }
  else
  {
    v5 = v6 - v9;
  }
  if ( v5 > 0xEA60 )
    return 60000;
  return v5;
}
