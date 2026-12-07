/*
 * XREFs of ?DeleteDeviceFromFailedCreateNoDelete@FxDevice@@AEAAJJE@Z
 * Callers:
 *     ?DeleteDeviceFromFailedCreate@FxDevice@@QEAAJJE@Z
 *     ?DeleteObject@FxDevice@@UEAAXXZ
 * Callees:
 *     ?CleanupDeviceFromFailedCreate@FxPkgPnp@@QEAAXPEAVMxEvent@@@Z
 *     ?CleanupStateMachines@FxPkgPnp@@QEAAXE@Z
 *     ?Destroy@FxDevice@@QEAAXXZ
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?EarlyDispose@FxObject@@QEAAEXZ
 *     ?WaitForEmpty@FxDisposeList@@QEAAXXZ
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxDevice::DeleteDeviceFromFailedCreateNoDelete(
        FxDevice *this,
        unsigned int FailedStatus,
        unsigned __int8 UseStateMachine)
{
  unsigned int _a3; // edi
  const void *v6; // rsi
  bool v7; // zf
  const void *_a1; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  FxPkgPnp *m_PkgPnp; // rcx
  __int64 v12; // rdx
  unsigned __int8 v13; // r8
  FxDisposeList *m_DisposeList; // rcx
  FxPkgPnp *v15; // rcx
  _DEVICE_OBJECT *_a2; // [rsp+30h] [rbp-48h]
  MxEvent waitEvent; // [rsp+40h] [rbp-38h] BYREF

  _a3 = FailedStatus;
  _a2 = this->m_DeviceObject.m_DeviceObject;
  v6 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  v7 = this->m_ObjectSize == 0;
  _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  m_Globals = this->m_Globals;
  if ( v7 )
  {
    _a1 = 0LL;
  }
  WPP_IFR_SF_qqd(m_Globals, 2u, 0xCu, 0xBu, (_GUID *)WPP_FxDevice_cpp_Traceguids, _a1, _a2, FailedStatus);
  if ( this->m_Filter )
  {
    if ( !this->m_ObjectSize )
    {
      v6 = 0LL;
    }
    WPP_IFR_SF_qqd(
      this->m_Globals,
      4u,
      0xCu,
      0xCu,
      (_GUID *)WPP_FxDevice_cpp_Traceguids,
      v6,
      this->m_DeviceObject.m_DeviceObject,
      _a3);
    _a3 = 0;
  }
  if ( UseStateMachine )
  {
    waitEvent.m_DbgFlagIsInitialized = 0;
    KeInitializeEvent(&waitEvent.m_Event, SynchronizationEvent, 0);
    m_PkgPnp = this->m_PkgPnp;
    waitEvent.m_DbgFlagIsInitialized = 1;
    FxPkgPnp::CleanupDeviceFromFailedCreate(m_PkgPnp, &waitEvent);
  }
  else
  {
    FxObject::EarlyDispose(this);
    FxObject::DestroyChildren(this);
    m_DisposeList = this->m_DisposeList;
    if ( m_DisposeList )
    {
      FxDisposeList::WaitForEmpty(m_DisposeList, v12, v13);
    }
    v15 = this->m_PkgPnp;
    if ( v15 )
    {
      FxPkgPnp::CleanupStateMachines(v15, 1u);
    }
  }
  FxDevice::Destroy(this);
  return _a3;
}
