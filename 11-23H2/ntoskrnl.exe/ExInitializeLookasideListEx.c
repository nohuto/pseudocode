/*
 * XREFs of ExInitializeLookasideListEx
 * Callers:
 *     CcInitializeCacheManager
 *     CmpInitializeRegistryProcess
 * Callees:
 *     ExInitializeLookasideListExInternal
 */

NTSTATUS __stdcall ExInitializeLookasideListEx(
        PLOOKASIDE_LIST_EX Lookaside,
        PALLOCATE_FUNCTION_EX Allocate,
        PFREE_FUNCTION_EX Free,
        POOL_TYPE PoolType,
        ULONG Flags,
        SIZE_T Size,
        ULONG Tag,
        USHORT Depth)
{
  return ExInitializeLookasideListExInternal(
           &Lookaside->L.ListHead,
           (PVOID (*)(POOL_TYPE, SIZE_T, ULONG))Allocate,
           (void (__stdcall *)(PPRIVILEGE_SET))Free,
           PoolType,
           Flags,
           Size,
           Tag,
           Depth,
           0);
}
