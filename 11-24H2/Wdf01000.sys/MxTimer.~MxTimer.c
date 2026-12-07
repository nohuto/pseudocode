/*
 * XREFs of ??1MxTimer@@QEAA@XZ
 * Callers:
 *     ??1FxPowerIdleMachine@@QEAA@XZ
 *     ??1FxRequestBase@@MEAA@XZ
 *     ??1FxTimer@@UEAA@XZ
 *     ??_GFxRequestTimer@@QEAAPEAXI@Z
 *     ?PowerEnterNewState@FxPkgPnp@@IEAAXW4_WDF_DEVICE_POWER_STATE@@@Z
 *     ?PowerPolicyProcessEventInner@FxPkgPnp@@IEAAXPEAUFxPostProcessInfo@@@Z
 * Callees:
 *     <none>
 */

void __fastcall MxTimer::~MxTimer(MxTimer *this)
{
  struct _EX_TIMER *m_KernelExTimer; // rcx

  if ( this->m_Timer.m_IsExtTimer )
  {
    m_KernelExTimer = this->m_Timer.m_KernelExTimer;
    if ( m_KernelExTimer )
    {
      ExDeleteTimer(m_KernelExTimer, 1u, 0, 0LL);
      this->m_Timer.m_KernelExTimer = 0LL;
    }
  }
}
