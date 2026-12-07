/*
 * XREFs of CmpLightWeightCreateModificationData
 * Callers:
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareRenameKeyUoW
 * Callees:
 *     CmpAllocatePool
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmpLightWeightDuplicateParentLists
 *     CmpLightWeightUpdateModificationActions
 */

__int64 __fastcall CmpLightWeightCreateModificationData(__int64 a1, unsigned int **a2)
{
  ULONG_PTR v4; // rbp
  unsigned int *Pool; // rax
  unsigned int *v6; // rdi
  int updated; // ebx

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
  Pool = (unsigned int *)CmpAllocatePool(POOL_FLAG_PAGED, 0x14uLL, 0x77554D43u);
  v6 = Pool;
  if ( Pool )
  {
    *(_QWORD *)Pool = 0LL;
    Pool[2] = 0;
    ++*Pool;
    Pool[3] = -1;
    Pool[4] = -1;
    updated = CmpLightWeightDuplicateParentLists(
                v4,
                *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 72LL) + 40LL),
                (__int64)Pool);
    if ( updated < 0
      || (updated = (unsigned int)CmpLightWeightUpdateModificationActions(
                                    (__int64)v6,
                                    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 72LL),
                                    *(_QWORD *)(a1 + 56)),
          updated < 0) )
    {
      CmpLightWeightCleanupModifyKeyDataUoW(v4, v6);
    }
    else
    {
      updated = 0;
      *a2 = v6;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)updated;
}
