/*
 * XREFs of ?ProcessDelayedDeletion@FxPkgPnp@@QEAAXXZ
 * Callers:
 *     ?Evaluate@FxPostProcessInfo@@QEAAXPEAVFxPkgPnp@@@Z
 *     ?EventQueueWorker@FxEventQueue@@IEAAXXZ
 *     ?PowerPolicyProcessEvent@FxPkgPnp@@QEAAXW4FxPowerPolicyEvent@@E@Z
 *     ?PowerProcessEvent@FxPkgPnp@@QEAAXW4FxPowerEvent@@E@Z
 * Callees:
 *     ?CleanupStateMachines@FxPkgPnp@@QEAAXE@Z
 *     ?DeleteDevice@FxPkgPnp@@IEAAXXZ
 *     WPP_IFR_SF_qq
 */

void __fastcall FxPkgPnp::ProcessDelayedDeletion(FxPkgPnp *this)
{
  FxDeviceBase *m_DeviceBase; // r8
  const void *_a1; // rdx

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
    0x23u,
    (_GUID *)WPP_FxPkgPnp_cpp_Traceguids,
    _a1,
    m_DeviceBase->m_DeviceObject.m_DeviceObject);
  FxPkgPnp::CleanupStateMachines(this, 0);
  FxPkgPnp::DeleteDevice(this);
}
