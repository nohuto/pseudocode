/*
 * XREFs of ?PowerGotoDxIoStoppedCommon@FxPkgPnp@@IEAAEE@Z
 * Callers:
 *     ?PowerGotoDNotZeroIoStopped@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerGotoDNotZeroIoStoppedNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerGotoDxIoStoppedArmedForWake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerGotoDxIoStoppedArmedForWakeNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 * Callees:
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     ?GetTargetDevicePowerStateFromPendingDevicePowerDownIrp@FxPkgPnp@@QEAA?AW4_WDF_POWER_DEVICE_STATE@@XZ
 *     ?Invoke@FxPnpDeviceD0ExitPreInterruptsDisabled@@QEAAJPEAUWDFDEVICE__@@W4_WDF_POWER_DEVICE_STATE@@@Z
 *     ?InvokeStateless@FxPrePostCallback@@QEAAJXZ
 *     ?NotifyResourceObjectsDx@FxPkgPnp@@AEAAJK@Z
 *     ?PowerDmaPowerDown@FxPkgPnp@@IEAAEXZ
 *     ?PowerSendPowerDownEvents@FxPkgPnp@@IEAAXW4FxPowerDownType@@@Z
 *     ?PowerSetDevicePowerState@FxPkgPnp@@IEAAXW4_WDF_POWER_DEVICE_STATE@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_qqLd
 */

unsigned __int8 __fastcall FxPkgPnp::PowerGotoDxIoStoppedCommon(FxPkgPnp *this, unsigned __int8 NonPageable)
{
  char v4; // bp
  unsigned int _a4; // esi
  unsigned __int64 ObjectHandleUnchecked; // rax
  __int64 v7; // r8
  const void *_a2; // rax
  __int64 v9; // rdx
  int v10; // r8d
  const _GUID *_a1; // r10
  WDFDEVICE__ *v12; // rax
  const void *v13; // rax
  __int64 v14; // rdx
  int v15; // r10d
  char v16; // dl
  char v17; // bl
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int8 v20; // r8
  __int64 v22; // rdx

  v4 = 0;
  _a4 = FxPkgPnp::GetTargetDevicePowerStateFromPendingDevicePowerDownIrp(this, NonPageable);
  ObjectHandleUnchecked = FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
  *(_QWORD *)(v7 + 24) = ObjectHandleUnchecked;
  *(_DWORD *)(v7 + 32) = _a4;
  if ( (int)FxPrePostCallback::InvokeStateless((FxPrePostCallback *)v7) < 0 )
  {
    v4 = 1;
    _a2 = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
    WPP_IFR_SF_qqLd(this->m_Globals, v9, 0xCu, 0x16u, _a1, _a2, *(const void **)(v9 + 144), _a4, v10);
  }
  if ( !FxPkgPnp::PowerDmaPowerDown(this) )
  {
    v4 = 1;
  }
  v12 = (WDFDEVICE__ *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
  if ( (int)FxPnpDeviceD0ExitPreInterruptsDisabled::Invoke(&this->m_DeviceD0ExitPreInterruptsDisabled, v12, _a4) < 0 )
  {
    v4 = 1;
    v13 = (const void *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
    WPP_IFR_SF_qqLd(
      this->m_Globals,
      *(_QWORD *)(v14 + 144),
      0xCu,
      0x17u,
      WPP_PowerStateMachine_cpp_Traceguids,
      v13,
      *(const void **)(v14 + 144),
      _a4,
      v15);
  }
  if ( NonPageable )
  {
    v16 = 1;
  }
  else
  {
    v16 = 16;
    if ( this->m_SharedPower.m_WaitWakeIrp || this->m_WakeInterruptsKeepConnected == 1 )
    {
      v16 = 80;
      this->m_WakeInterruptsKeepConnected = 0;
    }
  }
  v17 = v4;
  if ( (int)FxPkgPnp::NotifyResourceObjectsDx(this, v16) < 0 )
  {
    v17 = 1;
  }
  v18 = FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
  *(_QWORD *)(v19 + 32) = v18;
  *(_DWORD *)(v19 + 40) = _a4;
  if ( (int)FxPrePostCallback::InvokeStateless((FxPrePostCallback *)v19) < 0 )
  {
    v17 = 1;
  }
  this->PowerParentPowerDereference(this);
  FxPkgPnp::PowerSetDevicePowerState(this, (POWER_STATE)_a4);
  if ( this->m_PowerMachine.m_IoCallbackFailure )
  {
    this->m_PowerMachine.m_IoCallbackFailure = 0;
LABEL_19:
    this->m_PowerMachine.m_PowerDownFailure = 1;
    return 0;
  }
  if ( v17 )
  {
    goto LABEL_19;
  }
  FxPkgPnp::PowerSendPowerDownEvents(this, FxPowerDownTypeExplicit, v20);
  LOBYTE(v22) = 1;
  this->PowerReleasePendingDeviceIrp(this, v22);
  return 1;
}
