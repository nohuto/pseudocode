/*
 * XREFs of ExInitializeNPagedLookasideList
 * Callers:
 *     AlpcpInitSystem
 *     FsRtlInitExtraCreateParameterLookasideList
 *     FsRtlInitializeFileLocks
 *     FsRtlInitializeLargeMcbs
 *     IoInitSystemPreDrivers
 *     KiFilterFiberContext
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 */

void __stdcall ExInitializeNPagedLookasideList(
        PNPAGED_LOOKASIDE_LIST Lookaside,
        PALLOCATE_FUNCTION Allocate,
        PFREE_FUNCTION Free,
        ULONG Flags,
        SIZE_T Size,
        ULONG Tag,
        USHORT Depth)
{
  ExInitializeNPagedLookasideListInternal(
    (__int64)Lookaside,
    (PVOID (*)(POOL_TYPE, SIZE_T, ULONG))Allocate,
    (void (__stdcall *)(PVOID))Free,
    Flags,
    Size,
    Tag,
    Depth,
    0);
}
