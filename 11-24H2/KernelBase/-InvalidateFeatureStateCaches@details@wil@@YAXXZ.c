/*
 * XREFs of ?InvalidateFeatureStateCaches@details@wil@@YAXXZ @ 0x1801302E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::details::InvalidateFeatureStateCaches(wil::details *this)
{
  wil::details::EnabledStateManager::InvalidateFeatureStateCaches((_RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
}
