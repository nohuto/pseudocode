/*
 * XREFs of ??_GFxVerifierLock@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxCallbackMutexLock@@UEAA@XZ
 *     ??1FxCallbackSpinLock@@UEAA@XZ
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@E@Z
 *     ?SelfDestruct@FxRequestFromLookaside@@MEAAXXZ
 * Callees:
 *     ??1FxVerifierLock@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxVerifierLock *__fastcall FxVerifierLock::`scalar deleting destructor'(FxVerifierLock *this)
{
  FxVerifierLock::~FxVerifierLock(this);
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
