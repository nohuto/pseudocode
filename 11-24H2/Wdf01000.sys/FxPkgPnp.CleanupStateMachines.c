/*
 * XREFs of ?CleanupStateMachines@FxPkgPnp@@QEAAXE@Z
 * Callers:
 *     ?DeleteDeviceFromFailedCreateNoDelete@FxDevice@@AEAAJJE@Z
 *     ?ProcessDelayedDeletion@FxPkgPnp@@QEAAXXZ
 *     ?ProcessRemoveDeviceOverload@FxPkgFdo@@EEAAJPEAVFxIrp@@@Z
 *     ?ProcessRemoveDeviceOverload@FxPkgPdo@@EEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?CleanupPowerCallback@FxPowerPolicyOwnerSettings@@QEAAXXZ
 *     ?EnterCRAndWaitAndLeave@FxCREvent@@QEAAJXZ
 *     ?ReleasePowerThread@FxPkgPnp@@AEAAXXZ
 *     ?SetFinished@FxEventQueue@@QEAAEPEAUFxCREvent@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qq
 */

void __fastcall FxPkgPnp::CleanupStateMachines(FxPkgPnp *this, unsigned __int8 CleanupPnp)
{
  unsigned __int8 v4; // dl
  FxDevicePwrRequirementMachine *m_DevicePowerRequirementMachine; // rcx
  FxDeviceBase *m_DeviceBase; // rdx
  const void *_a1; // rcx
  FxDeviceBase *v8; // rdx
  const void *v9; // rcx
  FxDeviceBase *v10; // rdx
  const void *v11; // rcx
  FxDeviceBase *v12; // r10
  const void *v13; // rcx
  FxCREvent eventOnStack; // [rsp+40h] [rbp-20h] BYREF

  eventOnStack.m_Event.m_DbgFlagIsInitialized = 0;
  KeInitializeEvent(&eventOnStack.m_Event.m_Event, SynchronizationEvent, 0);
  eventOnStack.m_Event.m_DbgFlagIsInitialized = 1;
  KeInitializeEvent(&eventOnStack.m_Event.m_Event, SynchronizationEvent, 0);
  eventOnStack.m_Event.m_DbgFlagIsInitialized = 1;
  if ( CleanupPnp && !FxEventQueue::SetFinished(&this->m_PnpMachine, &eventOnStack) )
  {
    m_DeviceBase = this->m_DeviceBase;
    _a1 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_DeviceBase->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qq(
      this->m_Globals,
      4u,
      0xCu,
      0x26u,
      (_GUID *)WPP_FxPkgPnp_cpp_Traceguids,
      _a1,
      m_DeviceBase->m_DeviceObject.m_DeviceObject);
    FxCREvent::EnterCRAndWaitAndLeave(&eventOnStack);
  }
  KeClearEvent(&eventOnStack.m_Event.m_Event);
  if ( !FxEventQueue::SetFinished(&this->m_PowerPolicyMachine, &eventOnStack) )
  {
    v8 = this->m_DeviceBase;
    v9 = (const void *)((unsigned __int64)v8 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v8->m_ObjectSize )
    {
      v9 = 0LL;
    }
    WPP_IFR_SF_qq(
      this->m_Globals,
      4u,
      0xCu,
      0x27u,
      (_GUID *)WPP_FxPkgPnp_cpp_Traceguids,
      v9,
      v8->m_DeviceObject.m_DeviceObject);
    FxCREvent::EnterCRAndWaitAndLeave(&eventOnStack);
  }
  KeClearEvent(&eventOnStack.m_Event.m_Event);
  if ( !FxEventQueue::SetFinished(&this->m_PowerMachine, &eventOnStack) )
  {
    v10 = this->m_DeviceBase;
    v11 = (const void *)((unsigned __int64)v10 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v10->m_ObjectSize )
    {
      v11 = 0LL;
    }
    WPP_IFR_SF_qq(
      this->m_Globals,
      4u,
      0xCu,
      0x28u,
      (_GUID *)WPP_FxPkgPnp_cpp_Traceguids,
      v11,
      v10->m_DeviceObject.m_DeviceObject);
    FxCREvent::EnterCRAndWaitAndLeave(&eventOnStack);
  }
  if ( this->m_PowerPolicyMachine.m_Owner )
  {
    KeClearEvent(&eventOnStack.m_Event.m_Event);
    m_DevicePowerRequirementMachine = this->m_PowerPolicyMachine.m_Owner->m_PoxInterface.m_DevicePowerRequirementMachine;
    if ( m_DevicePowerRequirementMachine && !FxEventQueue::SetFinished(m_DevicePowerRequirementMachine, &eventOnStack) )
    {
      v12 = this->m_DeviceBase;
      v13 = (const void *)((unsigned __int64)v12 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v12->m_ObjectSize )
      {
        v13 = 0LL;
      }
      WPP_IFR_SF_qq(
        this->m_Globals,
        4u,
        0xCu,
        0x29u,
        (_GUID *)WPP_FxPkgPnp_cpp_Traceguids,
        v13,
        v12->m_DeviceObject.m_DeviceObject);
      FxCREvent::EnterCRAndWaitAndLeave(&eventOnStack);
    }
    FxPowerPolicyOwnerSettings::CleanupPowerCallback(this->m_PowerPolicyMachine.m_Owner);
  }
  FxPkgPnp::ReleasePowerThread(this, v4);
  this->ReleaseReenumerationInterface(this);
}
