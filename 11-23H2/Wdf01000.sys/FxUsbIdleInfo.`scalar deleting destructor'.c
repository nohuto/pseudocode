/*
 * XREFs of ??_GFxUsbIdleInfo@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPowerPolicyOwnerSettings@@QEAA@XZ
 *     ?InitUsbSS@FxPowerPolicyMachine@@QEAAJXZ
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxUsbIdleInfo *__fastcall FxUsbIdleInfo::`scalar deleting destructor'(FxUsbIdleInfo *this)
{
  _IRP *m_Irp; // rcx

  m_Irp = this->m_IdleIrp.m_Irp;
  if ( m_Irp )
  {
    IoFreeIrp(m_Irp);
  }
  FxPoolFree((FX_POOL_TRACKER *)this);
  return this;
}
