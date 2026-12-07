/*
 * XREFs of CmpRecordUnloadEventForHive
 * Callers:
 *     CmpFreezeHive
 *     CmpLinkHiveToMaster
 *     CmpResolveHiveLoadConflict
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfReferenceObject
 */

__int64 __fastcall CmpRecordUnloadEventForHive(__int64 a1, void *a2)
{
  PVOID Pool2; // rsi
  __int64 v5; // rax
  const void **v6; // rdi
  __int64 v7; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)(*(_DWORD *)(a1 + 2920) + 1), 'vEmC');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v5 = *(unsigned int *)(a1 + 2920);
  v6 = (const void **)(a1 + 2928);
  if ( (_DWORD)v5 )
  {
    memmove(Pool2, *v6, 8 * v5);
    ExFreePoolWithTag((PVOID)*v6, 0);
  }
  v7 = *(unsigned int *)(a1 + 2920);
  *v6 = Pool2;
  *((_QWORD *)Pool2 + v7) = a2;
  ++*(_DWORD *)(a1 + 2920);
  ObfReferenceObject(a2);
  return 0LL;
}
