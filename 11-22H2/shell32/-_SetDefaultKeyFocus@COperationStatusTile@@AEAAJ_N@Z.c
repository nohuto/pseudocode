/*
 * XREFs of ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1804044BC
 * Callers:
 *     ?SetDefaultKeyFocus@COperationStatusTile@@UEAAJXZ @ 0x1803FBCB0 (-SetDefaultKeyFocus@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FCFA8 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180403478 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801B89F0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803F692C (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x1803F70B4 (-GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x1803FF514 (-_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180571B0C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180691F08 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::_SetDefaultKeyFocus(COperationStatusTile *this, __int64 a2)
{
  struct DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *VisibleDescendent; // rsi
  unsigned __int16 v6; // ax
  unsigned int v7; // ebp
  wchar_t **v8; // rsi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *PauseOrCancelButtonAsFocusTarget; // rax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned int v20; // esi
  struct DirectUI::Element *AncestorElement; // rax
  struct DirectUI::Element *v22; // r8
  COperationStatusTile *v24; // [rsp+30h] [rbp+8h] BYREF

  v24 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  if ( !(_BYTE)a2 && COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v24, a2, 3u) )
  {
LABEL_26:
    v20 = 0;
    goto LABEL_27;
  }
  v3 = 0LL;
  v4 = StrToID(L"eltInterruptPane");
  VisibleDescendent = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v4);
  if ( !VisibleDescendent )
  {
    v17 = StrToID(L"eltRegularTile");
    if ( GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v17) )
    {
      PauseOrCancelButtonAsFocusTarget = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget((DirectUI::Element **)this);
    }
    else
    {
      v18 = StrToID(L"animationTileContentsSrc");
      PauseOrCancelButtonAsFocusTarget = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v18);
      if ( PauseOrCancelButtonAsFocusTarget )
        goto LABEL_19;
      v19 = StrToID(L"animationTileContentsDst");
      PauseOrCancelButtonAsFocusTarget = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v19);
    }
    goto LABEL_21;
  }
  v6 = StrToID(L"eltConfirmationInterrupt");
  if ( !DirectUI::Element::FindDescendent(VisibleDescendent, v6) )
  {
    v13 = StrToID(L"eltConflictInterrupt");
    if ( !DirectUI::Element::FindDescendent(VisibleDescendent, v13) )
      goto LABEL_22;
    v14 = StrToID(L"IdTileKeepSource");
    PauseOrCancelButtonAsFocusTarget = DirectUI::Element::FindDescendent(VisibleDescendent, v14);
    if ( PauseOrCancelButtonAsFocusTarget )
      goto LABEL_19;
    v16 = StrToID(L"IdTileDefault");
    PauseOrCancelButtonAsFocusTarget = DirectUI::Element::FindDescendent(VisibleDescendent, v16);
LABEL_21:
    if ( !PauseOrCancelButtonAsFocusTarget )
      goto LABEL_22;
LABEL_19:
    v3 = PauseOrCancelButtonAsFocusTarget;
LABEL_23:
    AncestorElement = _FindAncestorElement(v3, OperationTileElement::s_pClassInfo);
    if ( AncestorElement )
      *((_BYTE *)AncestorElement + 200) = 1;
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v3, v22);
    goto LABEL_26;
  }
  v7 = 0;
  v8 = &off_18070AA58;
  do
  {
    if ( *((_DWORD *)this + 102) == *((_DWORD *)v8 - 2) )
    {
      v9 = StrToID(*v8);
      v10 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v9);
      if ( v10 )
      {
        v3 = v10;
      }
      else
      {
        v11 = StrToID(L"eltInterruptCancelBtn");
        v12 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v11);
        if ( v12 )
          v3 = v12;
      }
    }
    ++v7;
    v8 += 2;
  }
  while ( v7 < 9 );
LABEL_22:
  v20 = -2147467259;
  if ( v3 )
    goto LABEL_23;
LABEL_27:
  COperationStatusTile::Release(this);
  return v20;
}
