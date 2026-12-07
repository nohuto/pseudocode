/*
 * XREFs of ndisAllocateFromNPagedPool
 * Callers:
 *     ?ndisPplAllocate@@YAPEAXPEAUPPL_POOL_HANDLE__@@KPEAK@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ndisAllocateFromNPagedPool(
        POOL_TYPE PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        PLOOKASIDE_LIST_EX Lookaside)
{
  _QWORD *Pool2; // rax

  if ( NumberOfBytes + 32 < NumberOfBytes )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, NumberOfBytes + 32, Tag);
  if ( !Pool2 )
  {
    return 0LL;
  }
  *Pool2 = 0LL;
  return Pool2 + 4;
}
