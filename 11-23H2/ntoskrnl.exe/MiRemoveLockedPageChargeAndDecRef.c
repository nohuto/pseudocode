/*
 * XREFs of MiRemoveLockedPageChargeAndDecRef
 * Callers:
 *     MiBuildReservationCluster
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiDeletePerSessionProtos
 *     MiDoubleUnlockMdlPage
 *     MiFinalizeImageHeaderPage
 *     MiFinishHardFault
 *     MiFinishLastForkPageTable
 *     MiFinishMdlForMappedFileFault
 *     MiHandleCollidedFault
 *     MiHardFaultPageRelease
 *     MiIdealClusterPage
 *     MiInitializeImageProtos
 *     MiJumpStackTarget
 *     MiLockDownWorkingSet
 *     MiLockProtoPage
 *     MiMakeDriverPagesPrivate
 *     MiMakeFaultPfnActive
 *     MiMigratePfn
 *     MiMirrorPerformBrownWrites
 *     MiPrivateFixup
 *     MiProbeLockFrame
 *     MiResolveDemandZeroFault
 *     MiResolveProtoPteFault
 *     MiReturnPfnReferenceCount
 *     MiSwapStackPage
 *     MiUnlockCodePage
 *     MiUnlockNestedProtoPoolPage
 *     MiUnlockPagedAddress
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWaitForCollidedFaultComplete
 *     MmCopyToCachedPage
 *     MmDbgMarkPfnModifiedWorker
 * Callees:
 *     MiPfnReferenceCountIsZero
 *     MiRemoveLockedPageCharge
 */

__int64 __fastcall MiRemoveLockedPageChargeAndDecRef(__int64 a1)
{
  __int64 result; // rax

  result = MiRemoveLockedPageCharge(a1);
  if ( (_DWORD)result )
  {
    MiPfnReferenceCountIsZero(a1, 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4));
    return 1LL;
  }
  return result;
}
