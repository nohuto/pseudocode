/*
 * XREFs of ?PnpCleanupForRemove@FxPkgPnp@@AEAAXE@Z
 * Callers:
 *     ?PnpEventFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpEventRemovingDisableInterfaces@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 * Callees:
 *     ?Deregister@FxWmiIrpHandler@@QEAAXXZ
 *     ?NotifyResourceobjectsToReleaseResources@FxPkgPnp@@AEAAXXZ
 *     ?PnpDisableInterfaces@FxPkgPnp@@IEAAXXZ
 *     ?PowerIndicateWaitWakeStatus@FxPkgPnp@@QEAAEJ@Z
 *     ?ProcessEvent@FxSelfManagedIoMachine@@IEAAJW4FxSelfManagedIoEvents@@PEAW4FxCxCallbackProgress@@@Z
 *     ?SaveState@FxPkgPnp@@IEAAXE@Z
 *     ?StopProcessingForPower@FxPkgIo@@QEAAJW4FxIoStopProcessingForPowerAction@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxPkgPnp::PnpCleanupForRemove(FxPkgPnp *this, unsigned __int8 GracefulRemove)
{
  _FX_DRIVER_GLOBALS *v4; // rdx
  __int64 v5; // rdx
  FxSelfManagedIoMachine *m_SelfManagedIoMachine; // rcx

  FxWmiIrpHandler::Deregister((FxWmiIrpHandler *)this->m_DeviceBase[3].m_ParentObject, GracefulRemove);
  FxPkgPnp::PnpDisableInterfaces(this, v4);
  LOBYTE(v5) = GracefulRemove;
  this->DeleteSymbolicLinkOverload(this, v5);
  FxPkgIo::StopProcessingForPower(
    (FxPkgIo *)this->m_DeviceBase[3].m_ChildListHead.Blink,
    FxIoStopProcessingForPowerPurgeManaged);
  m_SelfManagedIoMachine = this->m_SelfManagedIoMachine;
  if ( m_SelfManagedIoMachine )
  {
    FxSelfManagedIoMachine::ProcessEvent(m_SelfManagedIoMachine, (_FX_DRIVER_GLOBALS *)8, 0LL);
  }
  FxPkgPnp::NotifyResourceobjectsToReleaseResources(this);
  FxPkgPnp::SaveState(this, 0);
  if ( this->m_SharedPower.m_WaitWakeOwner )
  {
    FxPkgPnp::PowerIndicateWaitWakeStatus(this, -1073741810);
  }
}
