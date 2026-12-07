/*
 * XREFs of ??_EFxUsbDeviceControlContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxUsbDeviceControlContext@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxUsbDeviceControlContext *__fastcall FxUsbDeviceControlContext::`vector deleting destructor'(
        FxUsbDeviceControlContext *this,
        char a2)
{
  FxUsbDeviceControlContext::~FxUsbDeviceControlContext(this);
  if ( (a2 & 1) != 0 && this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
