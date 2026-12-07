/*
 * XREFs of ??_GFxIoContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxIoContext@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxIoContext *__fastcall FxIoContext::`scalar deleting destructor'(FxIoContext *this, char a2)
{
  FxIoContext::~FxIoContext(this);
  if ( (a2 & 1) != 0 && this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
