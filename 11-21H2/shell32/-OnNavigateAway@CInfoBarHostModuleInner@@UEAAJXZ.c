/*
 * XREFs of ?OnNavigateAway@CInfoBarHostModuleInner@@UEAAJXZ @ 0x18003E3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarHostModuleInner::OnNavigateAway(CInfoBarHostModuleInner *this)
{
  DirectUI::Element::DestroyAll((CInfoBarHostModuleInner *)((char *)this - 232), 0);
  return 0LL;
}
