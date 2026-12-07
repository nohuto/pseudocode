/*
 * XREFs of ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 */

__int64 __fastcall CCommandModuleInner::LayoutInitialized(CCommandModuleInner *this)
{
  *((_DWORD *)this + 36) = 0;
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 224), 0LL);
  return 0LL;
}
