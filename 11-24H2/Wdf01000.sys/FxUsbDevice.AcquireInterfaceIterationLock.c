/*
 * XREFs of ?AcquireInterfaceIterationLock@FxUsbDevice@@IEAAXXZ
 * Callers:
 *     ?CleanupInterfacePipesAndDelete@FxUsbDevice@@IEAAXPEAVFxUsbInterface@@@Z
 *     ?PipesGotoRemoveState@FxUsbDevice@@IEAAXE@Z
 *     ?Purge@FxUsbDevice@@MEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@@Z
 *     ?Stop@FxUsbDevice@@MEAAXW4_WDF_IO_TARGET_SENT_IO_ACTION@@@Z
 * Callees:
 *     ?AcquireLock@FxWaitLockInternal@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEA_J@Z
 */

void __fastcall FxUsbDevice::AcquireInterfaceIterationLock(FxUsbDevice *this, _FX_DRIVER_GLOBALS *a2)
{
  FxWaitLockInternal::AcquireLock(&this->m_InterfaceIterationLock, a2, 0LL);
}
