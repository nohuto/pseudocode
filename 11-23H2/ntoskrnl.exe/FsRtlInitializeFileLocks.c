/*
 * XREFs of FsRtlInitializeFileLocks
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeNPagedLookasideList
 *     ExInitializePagedLookasideList
 */

LIST_ENTRY *FsRtlInitializeFileLocks()
{
  LIST_ENTRY *result; // rax

  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&FsRtlSharedLockLookasideList,
    0LL,
    0LL,
    0x200u,
    0x38uLL,
    'hsLF',
    0x10u);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&FsRtlExclusiveLockLookasideList,
    0LL,
    0LL,
    0x200u,
    0x48uLL,
    'xeLF',
    0x10u);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&FsRtlWaitingLockLookasideList,
    0LL,
    0LL,
    0x200u,
    0x20uLL,
    'lwLF',
    0x10u);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&FsRtlLockTreeNodeLookasideList,
    0LL,
    0LL,
    0x200u,
    0x38uLL,
    'nlLF',
    0x10u);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&FsRtlLockInfoLookasideList,
    0LL,
    0LL,
    0x200u,
    0x40uLL,
    'ilLF',
    8u);
  ExInitializePagedLookasideList(&FsRtlFileLockLookasideList, 0LL, 0LL, 0, 0x60uLL, 'lfLF', 8u);
  result = &FsRtlCreateLockInfo.Event.Header.WaitListHead;
  FsRtlCreateLockInfo.Owner = 0LL;
  FsRtlCreateLockInfo.Contention = 0;
  FsRtlCreateLockInfo.Event.Header.SignalState = 0;
  FsRtlCreateLockInfo.Event.Header.WaitListHead.Blink = &FsRtlCreateLockInfo.Event.Header.WaitListHead;
  FsRtlCreateLockInfo.Event.Header.WaitListHead.Flink = &FsRtlCreateLockInfo.Event.Header.WaitListHead;
  FsRtlFileLockCancelCollideLock = 0LL;
  FsRtlFileLockCancelCollideList = 0LL;
  FsRtlCreateLockInfo.Count = 1;
  LOWORD(FsRtlCreateLockInfo.Event.Header.Lock) = 1;
  FsRtlCreateLockInfo.Event.Header.Size = 6;
  return result;
}
