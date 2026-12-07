/*
 * XREFs of ?ReleaseInterfaceIterationLock@FxUsbDevice@@IEAAXXZ
 * Callers:
 *     ?CleanupInterfacePipesAndDelete@FxUsbDevice@@IEAAXPEAVFxUsbInterface@@@Z
 *     ?PipesGotoRemoveState@FxUsbDevice@@IEAAXE@Z
 *     ?Purge@FxUsbDevice@@MEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@@Z
 *     ?Stop@FxUsbDevice@@MEAAXW4_WDF_IO_TARGET_SENT_IO_ACTION@@@Z
 * Callees:
 *     ?ReleaseLock@FxWaitLockInternal@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 */

void __fastcall FxUsbDevice::ReleaseInterfaceIterationLock(FxUsbDevice *this, _FX_DRIVER_GLOBALS *a2)
{
  FxWaitLockInternal::ReleaseLock(&this->m_InterfaceIterationLock, a2);
}
