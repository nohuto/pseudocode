/*
 * XREFs of ??_GFxRequestTimer@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxRequestBase@@MEAA@XZ
 *     ?ClearFieldsForReuse@FxRequestBase@@QEAAXXZ
 *     ?CreateTimer@FxRequestBase@@QEAAJXZ
 *     ?SelfDestruct@FxRequestFromLookaside@@MEAAXXZ
 * Callees:
 *     ??1MxTimer@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxRequestTimer *__fastcall FxRequestTimer::`scalar deleting destructor'(FxRequestTimer *this)
{
  MxTimer::~MxTimer(&this->Timer);
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
