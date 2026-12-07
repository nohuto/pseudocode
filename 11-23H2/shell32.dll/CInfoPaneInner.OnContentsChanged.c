/*
 * XREFs of ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ
 */

__int64 __fastcall CInfoPaneInner::OnContentsChanged(IUnknown **this)
{
  return CInfoPaneInner::_SetText(this - 29);
}
