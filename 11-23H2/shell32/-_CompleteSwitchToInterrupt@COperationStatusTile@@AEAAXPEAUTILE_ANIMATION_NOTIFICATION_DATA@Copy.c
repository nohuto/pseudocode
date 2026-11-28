/*
 * XREFs of ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FC788
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803F8CF0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803FE3F8 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801D4388 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ @ 0x1803FE84C (-_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x1804015C4 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x180403C9C (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchToInterrupt(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  DirectUI::Element *v7; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx
  CopyTileAnimationUtils *v10; // rcx
  struct DirectUI::Element *v11; // r8
  bool KeyWithin; // bl
  struct DirectUI::Element *v13; // r8
  unsigned int v14; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
  }
  else
  {
    v3 = this[19];
    v4 = StrToID(L"eltRegularTile");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = this[19];
    v7 = Descendent;
    v8 = StrToID(L"eltInterruptPane");
    v9 = DirectUI::Element::FindDescendent(v6, v8);
    DirectUI::Element::StartDefer(this[19], &v14);
    LOBYTE(v10) = 1;
    if ( CopyTileAnimationUtils::ShowAnimationElement(v10, v9, v11) >= 0 )
    {
      KeyWithin = DirectUI::Element::GetKeyWithin(v7);
      CopyTileAnimationUtils::ShowAnimationElement(0LL, v7, v13);
      if ( KeyWithin )
        COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
    }
    DirectUI::Element::EndDefer(this[19], v14);
    COperationStatusTile::_FlashOperationManagerWindow((COperationStatusTile *)this);
  }
  (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)this[45] + 24LL))(
    this[45],
    (unsigned __int64)(this + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
