/*
 * XREFs of ?PnpEnableInterfacesAndRegisterWmi@FxPkgPnp@@IEAAJXZ
 * Callers:
 *     ?PnpEventEnableInterfaces@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 * Callees:
 *     ?AcquireLock@FxWaitLockInternal@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEA_J@Z
 *     ?Register@FxWmiIrpHandler@@QEAAJXZ
 *     ?ReleaseLock@FxWaitLockInternal@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?SetInternalFailure@FxPkgPnp@@IEAAXXZ
 *     ?SetState@FxDeviceInterface@@QEAAXE@Z
 */

__int64 __fastcall FxPkgPnp::PnpEnableInterfacesAndRegisterWmi(FxPkgPnp *this, _FX_DRIVER_GLOBALS *a2)
{
  FxWaitLockInternal *p_m_DeviceInterfaceLock; // rsi
  _FX_DRIVER_GLOBALS *v4; // rdx
  _SINGLE_LIST_ENTRY *Next; // rbx
  __int64 v6; // rdx
  unsigned __int8 v7; // r8
  int v8; // ebx

  p_m_DeviceInterfaceLock = &this->m_DeviceInterfaceLock;
  FxWaitLockInternal::AcquireLock(&this->m_DeviceInterfaceLock, a2, 0LL);
  Next = this->m_DeviceInterfaceHead.Next;
  this->m_DeviceInterfacesCanBeEnabled = 1;
  while ( Next )
  {
    if ( BYTE1(Next[1].Next) )
    {
      FxDeviceInterface::SetState((FxDeviceInterface *)&Next[-6], 1u);
    }
    Next = Next->Next;
  }
  FxWaitLockInternal::ReleaseLock(p_m_DeviceInterfaceLock, v4);
  v8 = FxWmiIrpHandler::Register((FxWmiIrpHandler *)this->m_DeviceBase[3].m_ParentObject, v6, v7);
  if ( v8 < 0 )
  {
    FxPkgPnp::SetInternalFailure(this);
    this->m_PendingPnPIrp->IoStatus.Status = v8;
  }
  return (unsigned int)v8;
}
