/*
 * XREFs of ?_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a2)
{
  __int64 v2; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax

  v2 = *((_QWORD *)this + 19);
  v5 = StrToID((__int64)L"eltRegularTile");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  *((_QWORD *)a2 + 1) = Descendent;
  if ( (unsigned int)DirectUI::Element::GetLayoutPos(Descendent) == -3 )
  {
    v7 = *((_QWORD *)this + 19);
    v8 = StrToID((__int64)L"eltInterruptPane");
    *((_QWORD *)a2 + 1) = DirectUI::Element::FindDescendent(v7, v8);
  }
  COperationStatusTile::_InitializeTileContentAnimationElements(
    this,
    (struct DirectUI::Element **)a2 + 3,
    (struct DirectUI::Element **)a2 + 4,
    0LL,
    0LL);
  return 0LL;
}
