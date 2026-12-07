/*
 * XREFs of ??_GFxQueryInterface@@QEAAPEAXI@Z
 * Callers:
 *     ?Dispose@FxPkgPnp@@MEAAEXZ
 *     imp_WdfDeviceAddQueryInterface
 * Callees:
 *     ??1FxQueryInterface@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxQueryInterface *__fastcall FxQueryInterface::`scalar deleting destructor'(FxQueryInterface *this)
{
  FxQueryInterface::~FxQueryInterface(this);
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
