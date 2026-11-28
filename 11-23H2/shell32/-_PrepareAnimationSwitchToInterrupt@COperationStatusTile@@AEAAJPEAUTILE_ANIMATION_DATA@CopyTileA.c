/*
 * XREFs of ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180402A50
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18040278C (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1801BBDBC (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x180400BD0 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x180571A28 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationSwitchToInterrupt(HWND **this, struct DirectUI::Element **a2)
{
  struct DirectUI::Element **v2; // r9
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  CopyTileAnimationUtils *Descendent; // rax
  struct DirectUI::Element *v10; // rdx
  unsigned int v11; // ebx
  struct DirectUI::Element **v13; // [rsp+20h] [rbp-18h]

  v13 = a2 + 6;
  v2 = a2 + 5;
  if ( *((_BYTE *)this + 536) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements((COperationStatusTile *)this, 0LL, 0LL, v2, v13);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements((COperationStatusTile *)this, a2 + 3, a2 + 4, v2, v13);
    v5 = (DirectUI::Element *)this[19];
    v6 = StrToID(L"eltRegularTile");
    a2[1] = DirectUI::Element::FindDescendent(v5, v6);
  }
  v7 = (DirectUI::Element *)this[19];
  v8 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  a2[2] = Descendent;
  v11 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(Descendent, v10);
  if ( *((_BYTE *)this + 160) )
    COperationStatusTileRateChart::_RefreshCore(this[22], *((_BYTE *)this[22] + 2029) != 0 ? 2 : 0);
  return v11;
}
