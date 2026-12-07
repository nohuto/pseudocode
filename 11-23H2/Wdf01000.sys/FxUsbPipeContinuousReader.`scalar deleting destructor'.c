/*
 * XREFs of ??_GFxUsbPipeContinuousReader@@QEAAPEAXI@Z
 * Callers:
 *     ?Dispose@FxUsbPipe@@MEAAEXZ
 *     ?InitContinuousReader@FxUsbPipe@@QEAAJPEAU_WDF_USB_CONTINUOUS_READER_CONFIG@@_K@Z
 * Callees:
 *     ??1FxUsbPipeContinuousReader@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxUsbPipeContinuousReader *__fastcall FxUsbPipeContinuousReader::`scalar deleting destructor'(
        FxUsbPipeContinuousReader *this)
{
  FxUsbPipeContinuousReader::~FxUsbPipeContinuousReader(this);
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
