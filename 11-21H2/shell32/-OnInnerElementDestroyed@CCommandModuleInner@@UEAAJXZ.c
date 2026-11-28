/*
 * XREFs of ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x18003E470
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800EDB24 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CCommandModuleInner::OnInnerElementDestroyed(CCommandModuleInner *this)
{
  CCommandModuleInner::_DestroyButtons((CCommandModuleInner *)((char *)this - 224));
  return 0LL;
}
