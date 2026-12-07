/*
 * XREFs of ?destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__
 * Callees:
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ
 */

void __fastcall wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::destroy(
        wil::details::EnabledStateManager *this)
{
  if ( wil::ProcessShutdownInProgress(this) )
  {
    *(_BYTE *)this = 0;
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock(this);
  }
  else
  {
    wil::details::EnabledStateManager::~EnabledStateManager((_TP_TIMER **)this);
  }
}
