/*
 * XREFs of ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x1805E5A24
 * Callers:
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1805E31C8 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805E9A34 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1805E4350 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 */

void __fastcall NewMenuExtIterator::Next(__int64 **this)
{
  char CurrentSource; // al
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx

  CurrentSource = NewMenuExtIterator::GetCurrentSource((NewMenuExtIterator *)this);
  if ( (CurrentSource & 2) != 0 )
  {
    ++(*this)[1];
    if ( (CurrentSource & 1) == 0 )
      return;
    v3 = this[1];
    v4 = -1LL;
    v5 = *v3;
    do
      ++v4;
    while ( *(_WORD *)(v5 + 2 * v4) );
  }
  else
  {
    v3 = this[1];
    v4 = -1LL;
    v5 = *v3;
    do
      ++v4;
    while ( *(_WORD *)(v5 + 2 * v4) );
  }
  *v3 = v5 + 2 * (v4 + 1);
}
