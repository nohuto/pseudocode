/*
 * XREFs of ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall COperationStatusTile::_CompleteSwitchToInterrupt(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  __int64 v3; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned __int16 v8; // ax
  __int64 v9; // rbx
  CopyTileAnimationUtils *v10; // rcx
  struct DirectUI::Element *v11; // r8
  char KeyWithin; // bl
  struct DirectUI::Element *v13; // r8
  unsigned int v14; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 17) )
    {
      COperationStatusTile::_SetDefaultKeyFocus(this, 0LL);
    }
  }
  else
  {
    v3 = *((_QWORD *)this + 19);
    v4 = StrToID((__int64)L"eltRegularTile");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = *((_QWORD *)this + 19);
    v7 = Descendent;
    v8 = StrToID((__int64)L"eltInterruptPane");
    v9 = DirectUI::Element::FindDescendent(v6, v8);
    DirectUI::Element::StartDefer(*((_QWORD *)this + 19), (__int64)&v14);
    LOBYTE(v10) = 1;
    if ( (int)CopyTileAnimationUtils::ShowAnimationElement(v10, v9, v11) >= 0 )
    {
      KeyWithin = DirectUI::Element::GetKeyWithin(v7);
      CopyTileAnimationUtils::ShowAnimationElement(0LL, v7, v13);
      if ( KeyWithin )
      {
        COperationStatusTile::_SetDefaultKeyFocus(this, 0LL);
      }
    }
    DirectUI::Element::EndDefer(*((_QWORD *)this + 19), v14);
    COperationStatusTile::_FlashOperationManagerWindow(this);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 45) + 24LL))(
    *((_QWORD *)this + 45),
    ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  COperationStatusTile::_NotifyUpdateProgress(this);
}
