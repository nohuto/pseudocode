/*
 * XREFs of RiAllocateMiniportDeviceExtension
 * Callers:
 *     RaidInitializeAdapter
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RiAllocateMiniportDeviceExtension(_QWORD *a1)
{
  SIZE_T v2; // rcx
  SIZE_T v3; // rdx
  _QWORD *Pool; // rax

  v2 = *(unsigned int *)(a1[29] + 64LL);
  v3 = (unsigned int)(v2 + 16);
  if ( v3 < 0x10 )
  {
    return 3221225495LL;
  }
  if ( v3 < v2 )
  {
    return 3221225495LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v3, 0x454D6152u, *(void **)(*a1 + 8LL));
  a1[30] = Pool;
  if ( !Pool )
  {
    return 3221225495LL;
  }
  *Pool = a1;
  *(_QWORD *)(a1[30] + 8LL) = a1;
  return 0LL;
}
