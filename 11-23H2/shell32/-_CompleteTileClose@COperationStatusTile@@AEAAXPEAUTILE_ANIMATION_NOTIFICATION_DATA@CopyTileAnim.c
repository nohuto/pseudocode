/*
 * XREFs of ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FC8EC
 * Callers:
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1803F7EA0 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803FE3F8 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180385E74 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x180401270 (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x18064244C (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_CompleteTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  int ChildElementCount; // edi
  DirectUI::Element **v5; // rsi
  DirectUI::Element *Parent; // rax
  __int64 v7; // rcx
  DirectUI::Element *v8; // r14
  char v9; // al
  DirectUI::Element *v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 8LL))(*((_QWORD *)this + 45));
  ChildElementCount = 0;
  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_MoveFocusToNextTile(this, 1);
    v5 = (DirectUI::Element **)((char *)this + 152);
  }
  else
  {
    v5 = (DirectUI::Element **)((char *)this + 152);
    if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 19)) )
      COperationStatusTile::_MoveFocusToNextTile(this, 1);
  }
  DirectUI::Element::RemoveListener(
    *v5,
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  Parent = DirectUI::Element::GetParent(*v5);
  v8 = Parent;
  if ( Parent )
  {
    v10 = Parent;
    v11 = 0;
    DirectUI::Element::StartDefer(Parent, &v11);
    DirectUI::Element::Remove(v8, *v5);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
  }
  v9 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( v8 )
    {
      ChildElementCount = DUI_GetChildElementCount(v8);
      v9 = Microsoft_Windows_Shell_CoreEnableBits;
    }
    if ( (v9 & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v7,
        &OperationManager_TileRemoved_Info,
        *((unsigned int *)this + 24),
        ChildElementCount);
  }
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 45) + 16LL))(
    *((_QWORD *)this + 45),
    ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
}
