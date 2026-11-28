/*
 * XREFs of ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18004E950
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18004EB48 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::OnContentsChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)((char *)this - 232), 0);
  return 0LL;
}
