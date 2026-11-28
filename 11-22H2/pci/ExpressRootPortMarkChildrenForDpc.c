/*
 * XREFs of ExpressRootPortMarkChildrenForDpc @ 0x1C007761C
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C0028F50 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C0002298 (PciNextBusInSegment.c)
 */

__int64 __fastcall ExpressRootPortMarkChildrenForDpc(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 i; // rcx
  __int64 j; // rcx

  result = a1;
  if ( a1 )
  {
    while ( *(_DWORD *)(result + 292) != a2 )
    {
      result = PciNextBusInSegment((_QWORD *)result);
      if ( !result )
        return result;
    }
    for ( i = *(_QWORD *)(result + 120); i; i = *(_QWORD *)(i + 112) )
      _InterlockedOr64((volatile signed __int64 *)(i + 728), 0x4000000000uLL);
    for ( j = *(_QWORD *)(result + 152); j; j = *(_QWORD *)(j + 152) )
    {
      result = 0x1000000000000LL;
      *(_QWORD *)(j + 1408) |= 0x1000000000000uLL;
    }
  }
  return result;
}
