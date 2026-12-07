/*
 * XREFs of FsRtlInitializeLargeMcbs
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeNPagedLookasideList
 *     ExInitializePagedLookasideList
 */

void FsRtlInitializeLargeMcbs()
{
  ExInitializePagedLookasideList(&FsRtlFirstPagedMappingLookasideList, 0LL, 0LL, 0, 0x78uLL, 'miSF', 4u);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&FsRtlFirstNonPagedMappingLookasideList,
    0LL,
    0LL,
    0x200u,
    0x78uLL,
    'miSF',
    4u);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&FsRtlFastMutexLookasideList,
    0LL,
    0LL,
    0x200u,
    0x38uLL,
    'mfSF',
    0x20u);
}
