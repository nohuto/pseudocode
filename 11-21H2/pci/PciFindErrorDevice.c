/*
 * XREFs of PciFindErrorDevice @ 0x1C002A864
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C00265A0 (ExpressPcProcessWorkQueueItem.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002AB3C (PciRpRcecHandleAerInterrupt.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C000B7E4 (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindErrorDevice(__int64 a1, int a2, unsigned __int8 a3, int *a4)
{
  __int64 BusInSegment; // r11
  __int64 v5; // r10
  int v6; // eax
  int v8; // ecx
  __int64 v9; // rax

  BusInSegment = a1;
  v5 = 0LL;
  if ( a4 )
  {
    v6 = *a4;
    if ( !_bittest(&v6, a3 & 0x1F) )
      return 0LL;
  }
  if ( a1 )
  {
    while ( *(_DWORD *)(BusInSegment + 292) != a2 )
    {
      BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
      if ( !BusInSegment )
        return v5;
    }
    v5 = *(_QWORD *)(BusInSegment + 152);
    if ( v5 )
    {
      do
      {
        v8 = *(_DWORD *)(v5 + 32);
        if ( (v8 & 0x1F) == (a3 & 0x1F) && ((a3 ^ (unsigned __int8)v8) & 0xE0) == 0 )
          break;
        v5 = *(_QWORD *)(v5 + 152);
      }
      while ( v5 );
      if ( v5 )
      {
        v9 = *(_QWORD *)(v5 + 200);
        if ( !v9 || !*(_WORD *)(v9 + 112) )
          return 0LL;
      }
    }
  }
  return v5;
}
