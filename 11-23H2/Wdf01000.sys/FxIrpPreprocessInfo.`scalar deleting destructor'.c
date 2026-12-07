/*
 * XREFs of ??_GFxIrpPreprocessInfo@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxDevice@@UEAA@XZ
 *     ??1WDFCXDEVICE_INIT@@QEAA@XZ
 *     ??1WDFDEVICE_INIT@@QEAA@XZ
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxIrpPreprocessInfo *__fastcall FxIrpPreprocessInfo::`scalar deleting destructor'(FxIrpPreprocessInfo *this)
{
  `vector destructor iterator'(
    (char *)this->Dispatch,
    0x18uLL,
    0x1CuLL,
    (void (__fastcall *)(void *))FxIrpPreprocessInfo::Info::~Info);
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
