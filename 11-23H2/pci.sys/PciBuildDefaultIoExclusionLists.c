/*
 * XREFs of PciBuildDefaultIoExclusionLists
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

__int64 PciBuildDefaultIoExclusionLists()
{
  unsigned int v0; // ebx
  NTSTATUS v1; // edi

  RtlInitializeRangeList(&PciIsaBitExclusionList);
  RtlInitializeRangeList(&PciVgaAndIsaBitExclusionList);
  v0 = 256;
  while ( 1 )
  {
    v1 = RtlAddRange(&PciIsaBitExclusionList, v0, v0 + 767, 0, 1u, 0LL, 0LL);
    if ( v1 < 0 )
    {
      break;
    }
    v1 = RtlAddRange(&PciVgaAndIsaBitExclusionList, v0, v0 + 687, 0, 1u, 0LL, 0LL);
    if ( v1 < 0 )
    {
      break;
    }
    v1 = RtlAddRange(&PciVgaAndIsaBitExclusionList, v0 + 700, v0 + 703, 0, 1u, 0LL, 0LL);
    if ( v1 < 0 )
    {
      break;
    }
    v1 = RtlAddRange(&PciVgaAndIsaBitExclusionList, v0 + 736, v0 + 767, 0, 1u, 0LL, 0LL);
    if ( v1 < 0 )
    {
      break;
    }
    v0 += 1024;
    if ( v0 - 256 > 0xFFFF )
    {
      return 0LL;
    }
  }
  RtlFreeRangeList(&PciIsaBitExclusionList);
  RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
  return (unsigned int)v1;
}
