/*
 * XREFs of ??_GFxTagTracker@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxObject@@UEAA@XZ
 *     ??1FxPowerIdleMachine@@QEAA@XZ
 *     ?ProcessDestroy@FxObject@@AEAAXXZ
 *     ?Release@FxRequest@@UEAAKPEAXJPEBD@Z
 * Callees:
 *     ??1FxTagTracker@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxTagTracker *__fastcall FxTagTracker::`scalar deleting destructor'(FxTagTracker *this)
{
  FxTagTracker::~FxTagTracker(this);
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
