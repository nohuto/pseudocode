/*
 * XREFs of PciFindErrorDevice @ 0x1C002ED4C
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C0029150 (ExpressPcProcessWorkQueueItem.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002F018 (PciRpRcecHandleAerInterrupt.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C0002298 (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindErrorDevice(__int64 BusInSegment, unsigned __int8 a2, unsigned __int8 a3, int *a4)
{
  unsigned int v4; // r11d
  __int64 v5; // r10
  int v6; // eax
  int v8; // r9d
  int v9; // ecx
  __int64 v10; // rax

  v4 = a3 & 0x1F;
  v5 = 0LL;
  if ( a4 )
  {
    v6 = *a4;
    if ( !_bittest(&v6, v4) )
      return 0LL;
  }
  if ( BusInSegment )
  {
    v8 = a2;
    while ( (unsigned __int8)*(_DWORD *)(BusInSegment + 292) != v8 )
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
        v9 = *(_DWORD *)(v5 + 32);
        if ( (v9 & 0x1F) == v4 && ((a3 ^ (unsigned __int8)v9) & 0xE0) == 0 )
          break;
        v5 = *(_QWORD *)(v5 + 152);
      }
      while ( v5 );
      if ( v5 )
      {
        v10 = *(_QWORD *)(v5 + 200);
        if ( !v10 || !*(_WORD *)(v10 + 112) )
          return 0LL;
      }
    }
  }
  return v5;
}
