/*
 * XREFs of MiDeleteCachedKernelShadowStack
 * Callers:
 *     MiAdjustCachedStacks
 *     MiEmptyKernelStackCache
 *     MiPruneCachedStackList
 *     MiRemoveNonIdealCachedStacks
 * Callees:
 *     MiDeleteKernelShadowStack
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall MiDeleteCachedKernelShadowStack(_SLIST_HEADER *a1, __int64 a2, int a3)
{
  PSLIST_ENTRY result; // rax

  result = (PSLIST_ENTRY)MiDeleteKernelShadowStack(
                           ((*(_QWORD *)(a2 + 16) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000008LL,
                           a2,
                           *(_QWORD *)(a2 + 16));
  if ( a3 )
  {
    return RtlpInterlockedPushEntrySList(a1 + 29, (PSLIST_ENTRY)a2);
  }
  return result;
}
