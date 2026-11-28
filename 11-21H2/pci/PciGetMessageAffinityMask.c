/*
 * XREFs of PciGetMessageAffinityMask @ 0x1C004E3B0
 * Callers:
 *     PciGetMessagePolicy @ 0x1C004D1B0 (PciGetMessagePolicy.c)
 * Callees:
 *     PciGetNumaInformation @ 0x1C0046290 (PciGetNumaInformation.c)
 *     PciFreeNumaInformation @ 0x1C0071544 (PciFreeNumaInformation.c)
 */

__int64 __fastcall PciGetMessageAffinityMask(
        int a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _BYTE *a6,
        _WORD *a7,
        __int64 *a8)
{
  ULONG ActiveProcessorCount; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // r9
  ULONGLONG v17; // rcx
  int NumaInformation; // ebx

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciNumaInformationLock, Executive, 0, 0, 0LL);
  if ( ActiveProcessorCount == PciProcessorCount
    || (PciFreeNumaInformation(), NumaInformation = PciGetNumaInformation(), NumaInformation >= 0) )
  {
    if ( !a4 )
      a4 = 1;
    v12 = a1 - a2;
    if ( a4 != 1 )
      v12 /= a4;
    if ( !a1 )
      *a6 = PciRoundRobinIndex;
    v13 = (unsigned __int8)*a6 + v12;
    if ( a5 )
    {
      if ( PciNumaNodeCount == 1 )
        v14 = 0LL;
      else
        v14 = v13 % PciNumaNodeCount;
    }
    else
    {
      v14 = v13 % PciGroupZeroNumaNodeCount;
    }
    v15 = (char *)PciNumaNodesProcessorMask + 16 * (unsigned int)v14;
    v16 = 1LL << *((_BYTE *)PciRoundRobinCurrentProcessor + v14);
    *a7 = *((_WORD *)v15 + 4);
    *a8 = v16;
    v17 = *(_QWORD *)v15;
    if ( (*(_QWORD *)v15 & ~(2 * v16 - 1)) != 0 )
      v17 = *(_QWORD *)v15 & ~(2 * v16 - 1);
    *((_BYTE *)PciRoundRobinCurrentProcessor + (unsigned int)v14) = RtlFindLeastSignificantBit(v17);
    if ( (unsigned __int8)++PciRoundRobinIndex == PciNumaNodeCount )
      PciRoundRobinIndex = 0;
    NumaInformation = 0;
  }
  KeSetEvent(&PciNumaInformationLock, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)NumaInformation;
}
