/*
 * XREFs of NtfsInitializeCorruptionReference @ 0x1C020B7A4
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C00490D4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C00592AC (NtfsInitiateRepair.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C02039C0 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C0206130 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0206698 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C0206B48 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C0207040 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C02072C4 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C020753C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0209870 (NtfsBuildCorruptionSimple.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C020C5CC (NtfsPostCorruptionWorkItem.c)
 *     NtfsTestCorruptionLru @ 0x1C020D70C (NtfsTestCorruptionLru.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

__int64 __fastcall NtfsInitializeCorruptionReference(__int64 a1, _DWORD *a2, int a3, unsigned int a4, char a5)
{
  unsigned int v6; // edi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 result; // rax
  unsigned int v12; // eax
  PVOID PoolWithTag; // rax

  v6 = a4;
  if ( a5 )
  {
    if ( !a4 )
    {
      if ( !a2 )
      {
        v6 = 1024;
        goto LABEL_10;
      }
LABEL_9:
      v6 = a2[1];
    }
  }
  else
  {
    if ( !a2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x420D05u);
      return 3221225485LL;
    }
    if ( !a4 )
      goto LABEL_9;
  }
LABEL_10:
  if ( v6 < 0x20 )
  {
    v9 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 4328721;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( a2 )
  {
    v12 = a2[1];
    if ( v6 < v12 )
      return 2147483653LL;
    if ( v12 < 0x20 )
      return 3221225485LL;
  }
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v6, 0x6346744Eu);
    *(_QWORD *)a1 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v9 = -1073741670;
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 4328740;
      goto LABEL_13;
    }
    memset(PoolWithTag, 0, v6);
    if ( a2 )
      memmove(*(void **)a1, a2, (unsigned int)a2[1]);
    a3 |= 2u;
  }
  else
  {
    *(_QWORD *)a1 = a2;
  }
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 8) |= 1u;
  result = 0LL;
  *(_DWORD *)(a1 + 12) = v6;
  return result;
}
