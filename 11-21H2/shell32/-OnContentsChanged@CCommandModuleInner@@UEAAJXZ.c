/*
 * XREFs of ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x18003D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C1394 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::OnContentsChanged(CCommandModuleInner *this)
{
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 232), 1);
  return 0LL;
}
