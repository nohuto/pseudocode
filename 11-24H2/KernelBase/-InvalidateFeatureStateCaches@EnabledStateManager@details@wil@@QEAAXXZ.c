/*
 * XREFs of ?InvalidateFeatureStateCaches@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801302B8
 * Callers:
 *     ?InvalidateFeatureStateCaches@details@wil@@YAXXZ @ 0x1801302E0 (-InvalidateFeatureStateCaches@details@wil@@YAXXZ.c)
 * Callees:
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801183B4 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::EnabledStateManager::InvalidateFeatureStateCaches(_RTL_SRWLOCK *this)
{
  if ( LODWORD(this->Ptr) )
    wil::details::EnabledStateManager::OnStateChange(this);
}
