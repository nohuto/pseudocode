/*
 * XREFs of ?OnSelectionChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x1801CFF90
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18002962C (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::OnSelectionChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)((char *)this - 232), 0);
  return 0LL;
}
