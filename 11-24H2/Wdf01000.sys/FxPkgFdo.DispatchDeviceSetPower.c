/*
 * XREFs of ?DispatchDeviceSetPower@FxPkgFdo@@AEAAJPEAVFxIrp@@@Z
 * Callers:
 *     ?_DispatchSetPower@FxPkgFdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?PowerProcessEvent@FxPkgPnp@@QEAAXW4FxPowerEvent@@E@Z
 *     ?RaiseDevicePower@FxPkgFdo@@AEAAJPEAVFxIrp@@@Z
 *     WPP_IFR_SF_qqq
 */

__int64 __fastcall FxPkgFdo::DispatchDeviceSetPower(FxPkgFdo *this, FxIrp *Irp)
{
  FxPowerPolicyOwnerSettings *m_Owner; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v6; // rax
  FxDeviceBase *m_DeviceBase; // rdx
  const void *_a2; // rcx

  m_Owner = this->m_PowerPolicyMachine.m_Owner;
  if ( m_Owner )
  {
    if ( m_Owner->m_RequestedPowerUpIrp )
    {
      m_Owner->m_RequestedPowerUpIrp = 0;
    }
    else
    {
      if ( !m_Owner->m_RequestedPowerDownIrp )
      {
        m_DeviceBase = this->m_DeviceBase;
        _a2 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !m_DeviceBase->m_ObjectSize )
        {
          _a2 = 0LL;
        }
        WPP_IFR_SF_qqq(
          this->m_Globals,
          2u,
          0xCu,
          0xAu,
          (_GUID *)WPP_fdopower_cpp_Traceguids,
          Irp->m_Irp,
          _a2,
          m_DeviceBase->m_DeviceObject.m_DeviceObject);
        FxVerifierBugCheckWorker(
          this->m_Globals,
          WDF_POWER_MULTIPLE_PPO,
          (ULONG_PTR)this->m_DeviceBase->m_DeviceObject.m_DeviceObject,
          (ULONG_PTR)Irp->m_Irp);
      }
      m_Owner->m_RequestedPowerDownIrp = 0;
    }
  }
  CurrentStackLocation = Irp->m_Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    return FxPkgFdo::RaiseDevicePower(this, Irp);
  }
  CurrentStackLocation->Control |= 1u;
  this->m_PendingDevicePowerIrp = Irp->m_Irp;
  v6 = Irp->m_Irp->Tail.Overlay.CurrentStackLocation;
  if ( (int)v6->Parameters.Read.ByteOffset.LowPart > 1 )
  {
    this->m_SystemPowerAction = v6->Parameters.SetFile.ReplaceIfExists;
  }
  FxPkgPnp::PowerProcessEvent(this, 2u, 0);
  return 259LL;
}
