/*
 * XREFs of ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ @ 0x18006E300
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18001914C (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::LayoutInitialized(CCommandModuleInner *this)
{
  *((_DWORD *)this + 36) = 0;
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 224), 0LL);
  return 0LL;
}
