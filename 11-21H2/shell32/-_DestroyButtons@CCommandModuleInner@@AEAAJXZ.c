/*
 * XREFs of ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800EDB24
 * Callers:
 *     ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x18003E470 (-OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C1394 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1803D1BB0 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_DestroyButtons(CCommandModuleInner *this)
{
  int *v1; // rax
  int i; // ebx

  v1 = (int *)*((_QWORD *)this + 30);
  if ( v1 )
  {
    for ( i = *v1; --i >= 0; CCommandModuleInner::_DestroyButton(this, i) )
      ;
  }
  return 0LL;
}
