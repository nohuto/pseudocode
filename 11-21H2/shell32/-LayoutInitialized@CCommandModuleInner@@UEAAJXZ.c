/*
 * XREFs of ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ @ 0x1800EE130
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C1394 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::LayoutInitialized(CCommandModuleInner *this)
{
  *((_DWORD *)this + 36) = 0;
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 224), 0);
  return 0LL;
}
