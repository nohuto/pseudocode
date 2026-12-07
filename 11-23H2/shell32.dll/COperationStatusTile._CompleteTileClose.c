/*
 * XREFs of ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?OnDone@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_CompleteTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  int ChildElementCount; // edi
  __int64 *v5; // rsi
  __int64 Parent; // rax
  __int64 v7; // rcx
  struct DirectUI::Element *v8; // r14
  char v9; // al
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 8LL))(*((_QWORD *)this + 45));
  ChildElementCount = 0;
  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 17) )
    {
      COperationStatusTile::_MoveFocusToNextTile(this, 1);
    }
    v5 = (__int64 *)((char *)this + 152);
  }
  else
  {
    v5 = (__int64 *)((char *)this + 152);
    if ( (unsigned __int8)DirectUI::Element::GetKeyWithin(*((_QWORD *)this + 19)) )
    {
      COperationStatusTile::_MoveFocusToNextTile(this, 1);
    }
  }
  DirectUI::Element::RemoveListener(
    *v5,
    ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  Parent = DirectUI::Element::GetParent(*v5);
  v8 = (struct DirectUI::Element *)Parent;
  if ( Parent )
  {
    v10 = Parent;
    v11 = 0;
    DirectUI::Element::StartDefer(Parent, (__int64)&v11);
    DirectUI::Element::Remove((__int64)v8, *v5);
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
    {
      McTemplateU0qq_EtwEventWriteTransfer(
        v7,
        &OperationManager_TileRemoved_Info,
        *((unsigned int *)this + 24),
        ChildElementCount);
    }
  }
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 45) + 16LL))(
    *((_QWORD *)this + 45),
    ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
}
