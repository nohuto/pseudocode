/*
 * XREFs of ??_GFxSelfManagedIoMachine@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPkgPnp@@MEAA@XZ
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxSelfManagedIoMachine *__fastcall FxSelfManagedIoMachine::`scalar deleting destructor'(FxSelfManagedIoMachine *this)
{
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
