/*
 * XREFs of ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x18037D608
 * Callers:
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x180372A80 (-OnHidden@COperationStatusTile@@UEAAXXZ.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180377DBC (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1805E44D4 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_MoveFocusToNextTile(struct DirectUI::Element **this, char a2)
{
  DirectUI::Element *AncestorElement; // rsi
  struct DirectUI::Layout *Layout; // rbx
  struct DirectUI::Element *ImmediateChild; // r14
  DirectUI::Element *v7; // rcx
  struct DirectUI::Value *v8; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v10[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v11; // [rsp+68h] [rbp-40h]
  char v12; // [rsp+80h] [rbp-28h]

  DirectUI::NavReference::Init((DirectUI::NavReference *)v9, this[19], 0LL);
  v8 = 0LL;
  AncestorElement = _FindAncestorElement(this[19], OperationTileArea::s_pClassInfo);
  Layout = DirectUI::Element::GetLayout(AncestorElement, &v8);
  if ( Layout )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild(AncestorElement, this[19]);
    v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                AncestorElement,
                                ImmediateChild,
                                14LL,
                                v9,
                                0);
    if ( v7
      || (DirectUI::NavReference::Init((DirectUI::NavReference *)v9, this[19], 0LL),
          (v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                       Layout,
                                       AncestorElement,
                                       ImmediateChild,
                                       12LL,
                                       v9,
                                       0)) != 0LL) )
    {
      v11 = OperationTileElement::SetDefaultFocus;
      v12 = a2;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v10, 1, 0);
    }
  }
  CValuePtr::Release(&v8);
}
