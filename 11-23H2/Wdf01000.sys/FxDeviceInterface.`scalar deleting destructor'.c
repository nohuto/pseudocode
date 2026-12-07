/*
 * XREFs of ??_GFxDeviceInterface@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPkgPnp@@MEAA@XZ
 *     imp_WdfDeviceCreateDeviceInterface
 * Callees:
 *     ??1FxDeviceInterface@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxDeviceInterface *__fastcall FxDeviceInterface::`scalar deleting destructor'(FxDeviceInterface *this)
{
  FxDeviceInterface::~FxDeviceInterface(this);
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
