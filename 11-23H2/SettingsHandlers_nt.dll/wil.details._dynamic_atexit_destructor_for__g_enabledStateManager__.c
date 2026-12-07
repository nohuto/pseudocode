/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__(wil *a1)
{
  if ( wil::ProcessShutdownInProgress(a1) )
  {
    wil::details::g_enabledStateManager = 0;
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
  }
  else
  {
    wil::details::EnabledStateManager::~EnabledStateManager((_TP_TIMER **)&wil::details::g_enabledStateManager);
  }
}
