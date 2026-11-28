/*
 * XREFs of ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x1803F9270
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801B89F0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180386694 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803F692C (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x180401A90 (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180642E9C (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall COperationStatusTile::OnHidden(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rdi
  DirectUI::Element *Parent; // rsi
  int ChildElementCount; // eax
  __int64 v6; // rcx
  COperationStatusTile *v7; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v8; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7, a2, 6u) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 8LL))(*((_QWORD *)this + 38));
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 12));
    v8 = Parent;
    v9 = 0;
    DirectUI::Element::StartDefer(Parent, &v9);
    if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 12)) )
      COperationStatusTile::_MoveFocusToNextTile(v3, 0);
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 12),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this - 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64)));
    DirectUI::Element::Remove(Parent, *((struct DirectUI::Element **)this + 12));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ChildElementCount = DUI_GetChildElementCount(Parent);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0qq_EtwEventWriteTransfer(
          v6,
          &OperationManager_TileRemoved_Info,
          *((unsigned int *)this + 10),
          ChildElementCount);
    }
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 16LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & -(__int64)(v3 != 0LL));
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
  }
  COperationStatusTile::Release(v7);
}
