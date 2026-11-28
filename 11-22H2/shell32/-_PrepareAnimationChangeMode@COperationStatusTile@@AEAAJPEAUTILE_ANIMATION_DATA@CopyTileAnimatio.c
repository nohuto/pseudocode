/*
 * XREFs of ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180402E9C
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x180402FAC (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1801BB94C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_InitializeProgressAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x180400E74 (-_InitializeProgressAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x180572308 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationChangeMode(HWND **this, struct DirectUI::Element **a2)
{
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  const wchar_t *v7; // rcx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  CopyTileAnimationUtils *v11; // rax
  struct DirectUI::Element *v12; // rdx
  int v13; // ebx

  COperationStatusTile::_InitializeProgressAnimationElements(
    (COperationStatusTile *)this,
    a2 + 3,
    a2 + 4,
    a2 + 5,
    a2 + 6);
  v4 = (DirectUI::Element *)this[19];
  if ( *((_BYTE *)this + 160) )
  {
    v5 = StrToID(L"eltProgressBarContainer");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = L"eltDetails";
  }
  else
  {
    v8 = StrToID(L"eltDetails");
    Descendent = DirectUI::Element::FindDescendent(v4, v8);
    v7 = L"eltProgressBarContainer";
  }
  a2[1] = Descendent;
  v9 = (DirectUI::Element *)this[19];
  v10 = StrToID(v7);
  v11 = DirectUI::Element::FindDescendent(v9, v10);
  a2[2] = v11;
  v13 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(v11, v12);
  if ( v13 >= 0 && *((_BYTE *)this + 160) )
    COperationStatusTileRateChart::_RefreshCore(this[22], *((_BYTE *)this[22] + 2029) != 0 ? 2 : 0);
  return (unsigned int)v13;
}
