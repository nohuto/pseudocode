/*
 * XREFs of ?InvalidateFeatureStateCaches@details@wil@@YAXXZ @ 0x1801316D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801317FC (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::InvalidateFeatureStateCaches(wil::details *this)
{
  if ( wil::details::g_enabledStateManager )
    wil::details::EnabledStateManager::OnStateChange((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
}
