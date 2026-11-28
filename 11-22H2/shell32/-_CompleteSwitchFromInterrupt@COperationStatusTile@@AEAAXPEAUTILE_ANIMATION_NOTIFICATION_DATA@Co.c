/*
 * XREFs of ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FCD1C
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803FEC18 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1803FFA70 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1801BB94C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801D3F18 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x180401DE4 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z @ 0x180403DC8 (-_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180404460 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x180404AE8 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18040512C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchFromInterrupt(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  DirectUI::Element *v8; // rdi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  CopyTileAnimationUtils *v11; // rcx
  DirectUI::Element *v12; // rbx
  struct DirectUI::Element *v13; // r8
  CopyTileAnimationUtils *v14; // rcx
  struct DirectUI::Element *v15; // r8
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  CopyTileAnimationUtils *v22; // rcx
  struct DirectUI::Element *v23; // r8
  bool v24; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v25; // [rsp+24h] [rbp-14h] BYREF

  COperationStatusTile::_SetPauseButtonEnabled(this, 1);
  COperationStatusTile::_SetCancelButtonEnabled(this, 1);
  v4 = (DirectUI::Element *)*((_QWORD *)this + 19);
  if ( a2 )
  {
    v5 = StrToID(L"eltDetails");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = (DirectUI::Element *)*((_QWORD *)this + 19);
    v8 = Descendent;
    v9 = StrToID(L"eltProgressBarContainer");
    v10 = DirectUI::Element::FindDescendent(v7, v9);
    LOBYTE(v11) = *((_BYTE *)this + 160);
    v12 = v10;
    CopyTileAnimationUtils::ShowAnimationElement(v11, v8, v13);
    LOBYTE(v14) = *((_BYTE *)this + 160) == 0;
    CopyTileAnimationUtils::ShowAnimationElement(v14, v12, v15);
    if ( *((_BYTE *)this + 160) )
      COperationStatusTileRateChart::_RefreshCore(
        *((HWND **)this + 22),
        *(_BYTE *)(*((_QWORD *)this + 22) + 2029LL) != 0 ? 2 : 0);
    if ( !*((_BYTE *)this + 536) )
    {
      v16 = (DirectUI::Element *)*((_QWORD *)this + 19);
      v17 = StrToID(L"eltInterruptPane");
      v18 = DirectUI::Element::FindDescendent(v16, v17);
      DirectUI::Element::DestroyAll(v18, 0);
    }
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton(this);
  }
  else
  {
    DirectUI::Element::StartDefer(*((DirectUI::Element **)this + 19), &v25);
    COperationStatusTile::_RemoveInterruptPane(this, &v24);
    v19 = (DirectUI::Element *)*((_QWORD *)this + 19);
    v20 = StrToID(L"eltRegularTile");
    v21 = DirectUI::Element::FindDescendent(v19, v20);
    LOBYTE(v22) = 1;
    CopyTileAnimationUtils::ShowAnimationElement(v22, v21, v23);
    if ( v24 )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton(this);
    DirectUI::Element::EndDefer(*((DirectUI::Element **)this + 19), v25);
  }
  COperationStatusTile::_NotifyUpdateProgress(this);
}
