/*
 * XREFs of ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1804030EC
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x180402FAC (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1801BB94C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801D3F18 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x1804013F0 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x180572308 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationSwitchFromInterrupt(
        HWND **this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element **v2; // r9
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  CopyTileAnimationUtils *Descendent; // rax
  struct DirectUI::Element *v10; // rdx
  int v11; // ebx
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rbx
  DirectUI::Element *v16; // rdi
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  CopyTileAnimationUtils *v19; // rcx
  DirectUI::Element *v20; // rbp
  struct DirectUI::Element *v21; // r8
  CopyTileAnimationUtils *v22; // rcx
  struct DirectUI::Element *v23; // r8
  struct DirectUI::Element **v25; // [rsp+20h] [rbp-18h]

  v25 = a2 + 6;
  v2 = a2 + 5;
  if ( *((_BYTE *)this + 536) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements((COperationStatusTile *)this, 0LL, 0LL, v2, v25);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements((COperationStatusTile *)this, a2 + 3, a2 + 4, v2, v25);
    v5 = (DirectUI::Element *)this[19];
    v6 = StrToID(L"eltInterruptPane");
    a2[1] = DirectUI::Element::FindDescendent(v5, v6);
  }
  v7 = (DirectUI::Element *)this[19];
  v8 = StrToID(L"eltRegularTile");
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  a2[2] = Descendent;
  v11 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(Descendent, v10);
  if ( v11 >= 0 )
  {
    v12 = (DirectUI::Element *)this[19];
    v13 = StrToID(L"eltDetails");
    v14 = DirectUI::Element::FindDescendent(v12, v13);
    v15 = (DirectUI::Element *)this[19];
    v16 = v14;
    v17 = StrToID(L"eltProgressBarContainer");
    v18 = DirectUI::Element::FindDescendent(v15, v17);
    LOBYTE(v19) = *((_BYTE *)this + 160);
    v20 = v18;
    v11 = CopyTileAnimationUtils::ShowAnimationElement(v19, v16, v21);
    if ( v11 >= 0 )
    {
      LOBYTE(v22) = *((_BYTE *)this + 160) == 0;
      v11 = CopyTileAnimationUtils::ShowAnimationElement(v22, v20, v23);
      if ( v11 >= 0 )
      {
        if ( *((_BYTE *)this + 160) )
          COperationStatusTileRateChart::_RefreshCore(this[22], *((_BYTE *)this[22] + 2029) != 0 ? 2 : 0);
      }
    }
  }
  return (unsigned int)v11;
}
