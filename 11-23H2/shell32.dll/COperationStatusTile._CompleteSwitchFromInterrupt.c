/*
 * XREFs of ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ
 * Callees:
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 */

void __fastcall COperationStatusTile::_CompleteSwitchFromInterrupt(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  CopyTileAnimationUtils *v11; // rcx
  __int64 v12; // rbx
  struct DirectUI::Element *v13; // r8
  CopyTileAnimationUtils *v14; // rcx
  struct DirectUI::Element *v15; // r8
  __int64 v16; // rbx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  __int64 v19; // rbx
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  CopyTileAnimationUtils *v22; // rcx
  struct DirectUI::Element *v23; // r8
  bool v24; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v25; // [rsp+24h] [rbp-14h] BYREF

  COperationStatusTile::_SetPauseButtonEnabled(this, 1);
  COperationStatusTile::_SetCancelButtonEnabled(this, 1);
  v4 = *((_QWORD *)this + 19);
  if ( a2 )
  {
    v5 = StrToID((__int64)L"eltDetails");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = *((_QWORD *)this + 19);
    v8 = Descendent;
    v9 = StrToID((__int64)L"eltProgressBarContainer");
    v10 = DirectUI::Element::FindDescendent(v7, v9);
    LOBYTE(v11) = *((_BYTE *)this + 160);
    v12 = v10;
    CopyTileAnimationUtils::ShowAnimationElement(v11, v8, v13);
    LOBYTE(v14) = *((_BYTE *)this + 160) == 0;
    CopyTileAnimationUtils::ShowAnimationElement(v14, v12, v15);
    if ( *((_BYTE *)this + 160) )
    {
      COperationStatusTileRateChart::_RefreshCore(
        *((HWND **)this + 22),
        *(_BYTE *)(*((_QWORD *)this + 22) + 2029LL) != 0 ? 2 : 0);
    }
    if ( !*((_BYTE *)this + 536) )
    {
      v16 = *((_QWORD *)this + 19);
      v17 = StrToID((__int64)L"eltInterruptPane");
      v18 = DirectUI::Element::FindDescendent(v16, v17);
      DirectUI::Element::DestroyAll(v18, 0LL);
    }
    if ( *((_BYTE *)a2 + 17) )
    {
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((struct DirectUI::Element **)this);
    }
  }
  else
  {
    DirectUI::Element::StartDefer(*((_QWORD *)this + 19), (__int64)&v25);
    COperationStatusTile::_RemoveInterruptPane(this, &v24);
    v19 = *((_QWORD *)this + 19);
    v20 = StrToID((__int64)L"eltRegularTile");
    v21 = DirectUI::Element::FindDescendent(v19, v20);
    LOBYTE(v22) = 1;
    CopyTileAnimationUtils::ShowAnimationElement(v22, v21, v23);
    if ( v24 )
    {
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((struct DirectUI::Element **)this);
    }
    DirectUI::Element::EndDefer(*((_QWORD *)this + 19), v25);
  }
  COperationStatusTile::_NotifyUpdateProgress(this);
}
