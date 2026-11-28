/*
 * XREFs of ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18006D410
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18001914C (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x18006D3F0 (-OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x180451C40 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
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
