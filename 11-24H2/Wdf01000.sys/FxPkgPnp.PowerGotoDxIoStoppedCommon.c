/*
 * XREFs of ?PowerGotoDxIoStoppedCommon@FxPkgPnp@@IEAAEE@Z
 * Callers:
 *     ?PowerGotoDNotZeroIoStopped@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerGotoDNotZeroIoStoppedNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerGotoDxIoStoppedArmedForWake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerGotoDxIoStoppedArmedForWakeNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 * Callees:
 *     ?GetTargetDevicePowerStateFromPendingDevicePowerDownIrp@FxPkgPnp@@QEAA?AW4_WDF_POWER_DEVICE_STATE@@XZ
 *     ?InvokeStateless@FxPrePostCallback@@QEAAJXZ
 *     ?NotifyResourceObjectsDx@FxPkgPnp@@AEAAJK@Z
 *     ?PowerDmaPowerDown@FxPkgPnp@@IEAAEXZ
 *     ?PowerPolicyProcessEvent@FxPkgPnp@@QEAAXW4FxPowerPolicyEvent@@E@Z
 *     ?PowerSetDevicePowerState@FxPkgPnp@@IEAAXW4_WDF_POWER_DEVICE_STATE@@@Z
 *     ?ProcessPowerEvent@FxPowerIdleMachine@@QEAAXW4FxPowerIdleEvents@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qqLd
 */

unsigned __int8 __fastcall FxPkgPnp::PowerGotoDxIoStoppedCommon(FxPkgPnp *this, unsigned __int8 NonPageable)
{
  char v3; // bp
  _WDF_POWER_DEVICE_STATE TargetDevicePowerStateFromPendingDevicePowerDownIrp; // eax
  FxDeviceBase *m_DeviceBase; // r9
  POWER_STATE _a4; // esi
  unsigned __int16 m_ObjectSize; // r8
  WDFDEVICE__ *v9; // r9
  int v10; // r8d
  char v11; // al
  FxDeviceBase *v12; // rcx
  bool v13; // zf
  int (__fastcall *m_Method)(WDFDEVICE__ *, _WDF_POWER_DEVICE_STATE); // rax
  unsigned __int16 v15; // dx
  unsigned __int64 v16; // rcx
  unsigned __int8 v17; // dl
  int v18; // ecx
  char v19; // dl
  int v20; // eax
  FxDeviceBase *v21; // rdx
  char v22; // bl
  unsigned __int16 v23; // ax
  WDFDEVICE__ *v24; // rdx
  unsigned __int8 v25; // r8
  FxPowerPolicyOwnerSettings *m_Owner; // rcx
  __int64 v27; // rdx
  FxDeviceBase *v29; // rax
  const void *_a2; // rdx
  FxDeviceBase *v31; // rax
  const void *v32; // r10

  v3 = 0;
  TargetDevicePowerStateFromPendingDevicePowerDownIrp = (unsigned int)FxPkgPnp::GetTargetDevicePowerStateFromPendingDevicePowerDownIrp(this);
  m_DeviceBase = this->m_DeviceBase;
  _a4.SystemState = TargetDevicePowerStateFromPendingDevicePowerDownIrp;
  m_ObjectSize = m_DeviceBase->m_ObjectSize;
  v9 = (WDFDEVICE__ *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  this->m_DeviceD0ExitPreHardwareDisabled.m_TargetState = TargetDevicePowerStateFromPendingDevicePowerDownIrp;
  if ( !m_ObjectSize )
  {
    v9 = 0LL;
  }
  this->m_DeviceD0ExitPreHardwareDisabled.m_Device = v9;
  v10 = FxPrePostCallback::InvokeStateless(&this->m_DeviceD0ExitPreHardwareDisabled);
  if ( v10 < 0 )
  {
    v3 = 1;
    v29 = this->m_DeviceBase;
    _a2 = (const void *)((unsigned __int64)v29 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v29->m_ObjectSize )
    {
      _a2 = 0LL;
    }
    WPP_IFR_SF_qqLd(
      this->m_Globals,
      (unsigned __int8)_a2,
      0xCu,
      0x16u,
      (_GUID *)WPP_PowerStateMachine_cpp_Traceguids,
      _a2,
      v29->m_DeviceObject.m_DeviceObject,
      _a4.SystemState,
      v10);
  }
  v11 = FxPkgPnp::PowerDmaPowerDown(this);
  v12 = this->m_DeviceBase;
  v13 = v11 == 0;
  m_Method = this->m_DeviceD0ExitPreInterruptsDisabled.m_Method;
  if ( v13 )
  {
    v3 = 1;
  }
  v15 = v12->m_ObjectSize;
  if ( m_Method )
  {
    v16 = (unsigned __int64)v12 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !v15 )
    {
      v16 = 0LL;
    }
    v18 = m_Method((WDFDEVICE__ *)v16, (_WDF_POWER_DEVICE_STATE)_a4.SystemState);
    if ( v18 < 0 )
    {
      v3 = 1;
      v31 = this->m_DeviceBase;
      v32 = (const void *)((unsigned __int64)v31 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v31->m_ObjectSize )
      {
        v32 = 0LL;
      }
      WPP_IFR_SF_qqLd(
        this->m_Globals,
        v17,
        0xCu,
        0x17u,
        (_GUID *)WPP_PowerStateMachine_cpp_Traceguids,
        v32,
        v31->m_DeviceObject.m_DeviceObject,
        _a4.SystemState,
        v18);
    }
  }
  if ( NonPageable )
  {
    v19 = 1;
  }
  else
  {
    v19 = 16;
    if ( this->m_SharedPower.m_WaitWakeIrp || this->m_WakeInterruptsKeepConnected == 1 )
    {
      v19 = 80;
      this->m_WakeInterruptsKeepConnected = 0;
    }
  }
  v20 = FxPkgPnp::NotifyResourceObjectsDx(this, v19);
  v21 = this->m_DeviceBase;
  v22 = v3;
  if ( v20 < 0 )
  {
    v22 = 1;
  }
  v23 = v21->m_ObjectSize;
  v24 = (WDFDEVICE__ *)((unsigned __int64)v21 ^ 0xFFFFFFFFFFFFFFF8uLL);
  this->m_DeviceD0Exit.m_TargetState = _a4.SystemState;
  if ( !v23 )
  {
    v24 = 0LL;
  }
  this->m_DeviceD0Exit.m_Device = v24;
  if ( (int)FxPrePostCallback::InvokeStateless(&this->m_DeviceD0Exit) < 0 )
  {
    v22 = 1;
  }
  this->PowerParentPowerDereference(this);
  FxPkgPnp::PowerSetDevicePowerState(this, _a4);
  if ( this->m_PowerMachine.m_IoCallbackFailure )
  {
    this->m_PowerMachine.m_IoCallbackFailure = 0;
    goto LABEL_34;
  }
  if ( v22 )
  {
LABEL_34:
    this->m_PowerMachine.m_PowerDownFailure = 1;
    return 0;
  }
  m_Owner = this->m_PowerPolicyMachine.m_Owner;
  if ( m_Owner )
  {
    FxPowerIdleMachine::ProcessPowerEvent(&m_Owner->m_PowerIdleMachine, PowerIdleEventPowerDown);
  }
  else
  {
    FxPkgPnp::PowerPolicyProcessEvent(this, PwrPolPowerDown, v25);
  }
  LOBYTE(v27) = 1;
  this->PowerReleasePendingDeviceIrp(this, v27);
  return 1;
}
