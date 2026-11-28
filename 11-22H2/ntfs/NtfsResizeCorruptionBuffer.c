/*
 * XREFs of NtfsResizeCorruptionBuffer @ 0x1C0216558
 * Callers:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02115F8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C0211B94 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C0211C2C (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C0211D14 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0211DF8 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0211EF8 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C0211FB4 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C02120AC (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C02121A4 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C0212290 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C021234C (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C0212428 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 */

__int64 __fastcall NtfsResizeCorruptionBuffer(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  unsigned int v6; // edi
  PVOID PoolWithTag; // rax
  PVOID v8; // rsi
  int v9; // eax

  if ( *(_DWORD *)(a1 + 12) < a2 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 4) != 0 )
    {
      v3 = -1073741789;
      if ( !NtfsStatusDebugFlags )
        return v3;
      v4 = 4328907;
LABEL_5:
      NtfsStatusTraceAndDebugInternal(0LL, v3, v4);
      return v3;
    }
    v6 = (a2 + 1023) & 0xFFFFFC00;
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v6, 0x6346744Eu);
    v8 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v3 = -1073741670;
      if ( !NtfsStatusDebugFlags )
        return v3;
      v4 = 4328915;
      goto LABEL_5;
    }
    memmove(PoolWithTag, *(const void **)a1, *(unsigned int *)(a1 + 12));
    v9 = *(_DWORD *)(a1 + 8);
    if ( (v9 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    else
      *(_DWORD *)(a1 + 8) = v9 | 2;
    *(_QWORD *)a1 = v8;
    *(_DWORD *)(a1 + 12) = v6;
  }
  return 0LL;
}
