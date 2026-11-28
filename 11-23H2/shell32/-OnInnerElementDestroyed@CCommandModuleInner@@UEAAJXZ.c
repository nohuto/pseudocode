/*
 * XREFs of ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x18006D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18006D410 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CCommandModuleInner::OnInnerElementDestroyed(CCommandModuleInner *this)
{
  CCommandModuleInner::_DestroyButtons((CCommandModuleInner *)((char *)this - 224));
  return 0LL;
}
