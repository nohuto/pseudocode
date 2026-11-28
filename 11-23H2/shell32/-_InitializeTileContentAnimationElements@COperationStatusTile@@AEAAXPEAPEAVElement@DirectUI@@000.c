/*
 * XREFs of ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x180400BD0
 * Callers:
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1804028CC (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180402A50 (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180402B3C (-_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimation.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTile::_InitializeTileContentAnimationElements(
        COperationStatusTile *this,
        struct DirectUI::Element **a2,
        struct DirectUI::Element **a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Element **a5)
{
  DirectUI::Element **v5; // rdi
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax

  v5 = (DirectUI::Element **)((char *)this + 152);
  if ( a2 )
  {
    v9 = *v5;
    v10 = StrToID(L"animationTileContentsSrc");
    *a2 = DirectUI::Element::FindDescendent(v9, v10);
  }
  if ( a3 )
  {
    v11 = *v5;
    v12 = StrToID(L"animationTileContentsSrcInner");
    *a3 = DirectUI::Element::FindDescendent(v11, v12);
  }
  if ( a4 )
  {
    v13 = *v5;
    v14 = StrToID(L"animationTileContentsDst");
    *a4 = DirectUI::Element::FindDescendent(v13, v14);
  }
  if ( a5 )
  {
    v15 = *v5;
    v16 = StrToID(L"animationTileContentsDstInner");
    *a5 = DirectUI::Element::FindDescendent(v15, v16);
  }
}
