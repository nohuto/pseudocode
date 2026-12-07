/*
 * XREFs of ??_EFxUsbPipeRequestContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxUsbPipeRequestContext@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxUsbPipeRequestContext *__fastcall FxUsbPipeRequestContext::`vector deleting destructor'(
        FxUsbPipeRequestContext *this,
        char a2)
{
  FxUsbPipeRequestContext::~FxUsbPipeRequestContext(this);
  if ( (a2 & 1) != 0 && this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
