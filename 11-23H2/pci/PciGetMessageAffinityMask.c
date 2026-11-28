/*
 * XREFs of PciGetMessageAffinityMask @ 0x1C0076130
 * Callers:
 *     PciGetMessagePolicy @ 0x1C0076480 (PciGetMessagePolicy.c)
 * Callees:
 *     PciGetNumaInformation @ 0x1C00538A4 (PciGetNumaInformation.c)
 *     PciFreeNumaInformation @ 0x1C0075184 (PciFreeNumaInformation.c)
 *     PciUpdateNumaCurrentProcessor @ 0x1C00768D8 (PciUpdateNumaCurrentProcessor.c)
 *     PciUpdateNumaCurrentProcessorGroupZero @ 0x1C00769A8 (PciUpdateNumaCurrentProcessorGroupZero.c)
 */

__int64 __fastcall PciGetMessageAffinityMask(
        int a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _BYTE *a6,
        _WORD *a7,
        _QWORD *a8)
{
  ULONG ActiveProcessorCount; // ebx
  int NumaInformation; // ebx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // edx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdi

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciNumaInformationLock, Executive, 0, 0, 0LL);
  if ( ActiveProcessorCount == PciProcessorCount
    || (PciFreeNumaInformation(), NumaInformation = PciGetNumaInformation(), NumaInformation >= 0) )
  {
    v13 = 1;
    if ( a4 )
      v13 = a4;
    if ( !a1 )
      *a6 = PciRoundRobinIndex;
    v14 = (unsigned __int8)*a6 + (a1 - a2) / v13;
    if ( a5 )
    {
      v15 = v14 % PciNumaNodeCount;
      v16 = *((_DWORD *)PciNumaNodes + 8 * (v14 % PciNumaNodeCount));
    }
    else
    {
      v15 = v14 % PciGroupZeroNumaNodeCount;
      v16 = *((_DWORD *)PciNumaNodes + 8 * (v14 % PciGroupZeroNumaNodeCount) + 1);
    }
    v17 = v15;
    v18 = 32LL * v15;
    *a8 = 1LL << SBYTE2(v16);
    *a7 = v16;
    if ( (_WORD)v16 )
    {
      PciUpdateNumaCurrentProcessor(v15);
      if ( !*(_WORD *)((char *)PciNumaNodes + v18) )
        *(_DWORD *)((char *)PciNumaNodes + v18) = *(_DWORD *)((char *)PciNumaNodes + v18 + 4);
    }
    else
    {
      PciUpdateNumaCurrentProcessorGroupZero(v15);
      if ( !*(_WORD *)((char *)PciNumaNodes + v18) )
        PciUpdateNumaCurrentProcessor(v17);
    }
    if ( (unsigned __int8)++PciRoundRobinIndex == PciNumaNodeCount )
      PciRoundRobinIndex = 0;
    NumaInformation = 0;
  }
  KeSetEvent(&PciNumaInformationLock, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)NumaInformation;
}
