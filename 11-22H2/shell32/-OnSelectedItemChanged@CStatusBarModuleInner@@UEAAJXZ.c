/*
 * XREFs of ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18052FC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18003D62C (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::OnSelectedItemChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)((char *)this - 232), 0);
  return 0LL;
}
