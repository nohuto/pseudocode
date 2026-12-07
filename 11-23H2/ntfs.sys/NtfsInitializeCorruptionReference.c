/*
 * XREFs of NtfsInitializeCorruptionReference
 * Callers:
 *     NtfsAttachCorruption_BadClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexCycle
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruption_IndexOffset
 *     NtfsAttachCorruption_IndexOrder
 *     NtfsAttachCorruption_IndexSort
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsBuildCorruptionSimple
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsInitiateRepair
 *     NtfsPostCorruptionWorkItem
 *     NtfsTestCorruptionLru
 * Callees:
 *     memmove
 *     memset
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInitializeCorruptionReference(__int64 a1, _DWORD *a2, int a3, unsigned int a4, char a5)
{
  unsigned int v6; // esi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x420D05u);
      }
      return 3221225485LL;
    }
    if ( !a4 )
    {
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( v6 < 0x20 )
  {
    v9 = -1073741789;
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 4328721;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( a2 )
  {
    v12 = a2[1];
    if ( v6 < v12 )
    {
      return 2147483653LL;
    }
    if ( v12 < 0x20 )
    {
      return 3221225485LL;
    }
  }
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v6, 'cFtN');
    *(_QWORD *)a1 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v9 = -1073741670;
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 4328740;
      goto LABEL_13;
    }
    memset(PoolWithTag, 0, v6);
    if ( a2 )
    {
      memmove(*(void **)a1, a2, (unsigned int)a2[1]);
    }
    a3 |= 2u;
  }
  else
  {
    *(_QWORD *)a1 = a2;
  }
  *(_DWORD *)(a1 + 12) = v6;
  *(_DWORD *)(a1 + 8) = a3 | 1;
  return 0LL;
}
