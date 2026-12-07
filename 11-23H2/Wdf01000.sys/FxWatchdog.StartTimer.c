/*
 * XREFs of ?StartTimer@FxWatchdog@@QEAAXK@Z
 * Callers:
 *     ?PowerEnterNewState@FxPkgPnp@@IEAAXW4_WDF_DEVICE_POWER_STATE@@@Z
 *     ?PowerPolicyEnterNewState@FxPkgPnp@@IEAAXW4_WDF_DEVICE_POWER_POLICY_STATE@@@Z
 * Callees:
 *     ?Initialize@MxTimer@@QEAAJPEAXP6AXPEAU_KDPC@@000@ZJ@Z
 *     ?Start@MxTimer@@QEAAXT_LARGE_INTEGER@@K@Z
 */

void __fastcall FxWatchdog::StartTimer(FxWatchdog *this, __int16 State)
{
  if ( State < 0 )
  {
    MxTimer::Initialize(&this->m_Timer, this, FxWatchdog::_WatchdogDpc, 0);
    this->m_CallingThread = KeGetCurrentThread();
    MxTimer::Start(
      &this->m_Timer,
      (_LARGE_INTEGER)((-(__int64)(this->m_PkgPnp->m_SharedPower.m_ExtendWatchDogTimer != 0) & 0xFFFFFF383B36FC00uLL)
                     - 6000000000LL),
      0);
  }
}
