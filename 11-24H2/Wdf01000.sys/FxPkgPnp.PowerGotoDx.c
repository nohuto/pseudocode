/*
 * XREFs of ?PowerGotoDx@FxPkgPnp@@IEAAXXZ
 * Callers:
 *     ?PowerGotoDxArmedForWake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 * Callees:
 *     ?GetTargetDevicePowerStateFromPendingDevicePowerDownIrp@FxPkgPnp@@QEAA?AW4_WDF_POWER_DEVICE_STATE@@XZ
 *     ?PowerPolicyProcessEvent@FxPkgPnp@@QEAAXW4FxPowerPolicyEvent@@E@Z
 *     ?ProcessEvent@FxSelfManagedIoMachine@@IEAAJW4FxSelfManagedIoEvents@@PEAW4FxCxCallbackProgress@@@Z
 *     ?StopProcessingForPower@FxPkgIo@@QEAAJW4FxIoStopProcessingForPowerAction@@@Z
 *     WPP_IFR_SF_D
 */

void __fastcall FxPkgPnp::PowerGotoDx(FxPkgPnp *this, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  unsigned __int8 v5; // r8
  int TargetDevicePowerStateFromPendingDevicePowerDownIrp; // eax
  __int64 v7; // r11
  signed int _a1; // eax

  if ( this->m_SelfManagedIoMachine )
  {
    TargetDevicePowerStateFromPendingDevicePowerDownIrp = FxPkgPnp::GetTargetDevicePowerStateFromPendingDevicePowerDownIrp(this);
    *(_DWORD *)(v7 + 160) = TargetDevicePowerStateFromPendingDevicePowerDownIrp;
    _a1 = FxSelfManagedIoMachine::ProcessEvent((FxSelfManagedIoMachine *)v7, SelfManagedIoEventSuspend, 0LL);
    if ( _a1 < 0 )
    {
      WPP_IFR_SF_D(this->m_Globals, 2u, 0xCu, 0x15u, (_GUID *)WPP_PowerStateMachine_cpp_Traceguids, _a1);
      this->m_PowerMachine.m_IoCallbackFailure = 1;
    }
  }
  FxPkgIo::StopProcessingForPower((FxPkgIo *)this->m_DeviceBase[3].m_ChildListHead.Blink, 1u, a3, a4);
  FxPkgPnp::PowerPolicyProcessEvent(this, PwrPolPowerDownIoStopped, v5);
}
