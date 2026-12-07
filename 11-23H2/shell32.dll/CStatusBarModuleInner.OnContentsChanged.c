/*
 * XREFs of ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z
 *     ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ
 */

__int64 __fastcall CStatusBarModuleInner::OnContentsChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner *v1; // rbx

  v1 = (CStatusBarModuleInner *)((char *)this - 232);
  CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)((char *)this - 232), 0);
  CStatusBarModuleInner::UpdateViewButtonsVisibility(v1);
  return 0LL;
}
