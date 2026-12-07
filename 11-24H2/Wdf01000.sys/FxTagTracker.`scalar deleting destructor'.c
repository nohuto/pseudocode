/*
 * XREFs of ??_GFxTagTracker@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPowerIdleMachine@@QEAA@XZ
 * Callees:
 *     ??1FxTagTracker@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxTagTracker *__fastcall FxTagTracker::`scalar deleting destructor'(FxTagTracker *this)
{
  FxTagTracker::~FxTagTracker(this);
  FxStump::operator delete(this);
  return this;
}
