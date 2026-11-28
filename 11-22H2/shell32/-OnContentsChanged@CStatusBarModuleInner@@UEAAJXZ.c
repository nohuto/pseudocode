/*
 * XREFs of ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18003B380
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18003D62C (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 *     ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ @ 0x18052FCD0 (-UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ.c)
 */

__int64 __fastcall CStatusBarModuleInner::OnContentsChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner *v1; // rbx

  v1 = (CStatusBarModuleInner *)((char *)this - 232);
  CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)((char *)this - 232), 0);
  CStatusBarModuleInner::UpdateViewButtonsVisibility(v1);
  return 0LL;
}
