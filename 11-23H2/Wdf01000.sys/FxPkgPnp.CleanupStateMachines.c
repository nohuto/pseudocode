/*
 * XREFs of ?CleanupStateMachines@FxPkgPnp@@QEAAXE@Z
 * Callers:
 *     ?DeleteDeviceFromFailedCreateNoDelete@FxDevice@@AEAAJJE@Z
 *     ?ProcessDelayedDeletion@FxPkgPnp@@QEAAXXZ
 *     ?ProcessRemoveDeviceOverload@FxPkgFdo@@EEAAJPEAVFxIrp@@@Z
 *     ?ProcessRemoveDeviceOverload@FxPkgPdo@@EEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ??0FxCREvent@@QEAA@E@Z
 *     ?CleanupPowerCallback@FxPowerPolicyOwnerSettings@@QEAAXXZ
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?ReleasePowerThread@FxPkgPnp@@AEAAXXZ
 *     ?SetFinished@FxEventQueue@@QEAAEPEAUFxCREvent@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_qq
 */

void __fastcall FxPkgPnp::CleanupStateMachines(FxPkgPnp *this, unsigned __int8 CleanupPnp)
{
  const void *_a1; // rax
  __int64 v5; // rdx
  const void *ObjectHandleUnchecked; // rax
  __int64 v7; // rdx
  unsigned __int8 v8; // dl
  const void *v9; // rax
  __int64 v10; // rdx
  FxDevicePwrRequirementMachine *m_DevicePowerRequirementMachine; // rcx
  const void *v12; // rax
  __int64 v13; // r10
  FxCREvent eventOnStack; // [rsp+40h] [rbp-20h] BYREF

  FxCREvent::FxCREvent(&eventOnStack, CleanupPnp);
  KeInitializeEvent(&eventOnStack.m_Event.m_Event, SynchronizationEvent, 0);
  eventOnStack.m_Event.m_DbgFlagIsInitialized = 1;
  if ( CleanupPnp && !FxEventQueue::SetFinished(&this->m_PnpMachine, &eventOnStack) )
  {
    _a1 = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
    WPP_IFR_SF_qq(
      this->m_Globals,
      4u,
      0xCu,
      0x25u,
      (const _GUID *)&WPP_FxPkgPnp_cpp_Traceguids,
      _a1,
      *(const void **)(v5 + 144));
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&eventOnStack, Executive, 0, 0, 0LL);
    KeLeaveCriticalRegion();
  }
  KeClearEvent(&eventOnStack.m_Event.m_Event);
  if ( !FxEventQueue::SetFinished(&this->m_PowerPolicyMachine, &eventOnStack) )
  {
    ObjectHandleUnchecked = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
    WPP_IFR_SF_qq(
      this->m_Globals,
      4u,
      0xCu,
      0x26u,
      (const _GUID *)&WPP_FxPkgPnp_cpp_Traceguids,
      ObjectHandleUnchecked,
      *(const void **)(v7 + 144));
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&eventOnStack, Executive, 0, 0, 0LL);
    KeLeaveCriticalRegion();
  }
  KeClearEvent(&eventOnStack.m_Event.m_Event);
  if ( !FxEventQueue::SetFinished(&this->m_PowerMachine, &eventOnStack) )
  {
    v9 = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
    WPP_IFR_SF_qq(
      this->m_Globals,
      4u,
      0xCu,
      0x27u,
      (const _GUID *)&WPP_FxPkgPnp_cpp_Traceguids,
      v9,
      *(const void **)(v10 + 144));
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&eventOnStack, Executive, 0, 0, 0LL);
    KeLeaveCriticalRegion();
  }
  if ( this->m_PowerPolicyMachine.m_Owner )
  {
    KeClearEvent(&eventOnStack.m_Event.m_Event);
    m_DevicePowerRequirementMachine = this->m_PowerPolicyMachine.m_Owner->m_PoxInterface.m_DevicePowerRequirementMachine;
    if ( m_DevicePowerRequirementMachine && !FxEventQueue::SetFinished(m_DevicePowerRequirementMachine, &eventOnStack) )
    {
      v12 = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
      WPP_IFR_SF_qq(
        this->m_Globals,
        4u,
        0xCu,
        0x28u,
        (const _GUID *)&WPP_FxPkgPnp_cpp_Traceguids,
        v12,
        *(const void **)(v13 + 144));
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&eventOnStack, Executive, 0, 0, 0LL);
      KeLeaveCriticalRegion();
    }
    FxPowerPolicyOwnerSettings::CleanupPowerCallback(this->m_PowerPolicyMachine.m_Owner);
  }
  FxPkgPnp::ReleasePowerThread(this, v8);
  this->ReleaseReenumerationInterface(this);
}
