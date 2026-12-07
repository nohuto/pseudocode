/*
 * XREFs of ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ
 */

__int64 __fastcall CProperTreeModuleInner::OnNavigateAway(IPropertyBag **this)
{
  return CProperTreeModuleInner::_SaveSettings(this - 28);
}
