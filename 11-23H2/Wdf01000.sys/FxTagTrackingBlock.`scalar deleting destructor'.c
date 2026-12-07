/*
 * XREFs of ??_GFxTagTrackingBlock@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxTagTracker@@QEAA@XZ
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 * Callees:
 *     ??1FxTagTrackingBlock@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxTagTrackingBlock *__fastcall FxTagTrackingBlock::`scalar deleting destructor'(FxTagTrackingBlock *this)
{
  FxTagTrackingBlock::~FxTagTrackingBlock(this);
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
