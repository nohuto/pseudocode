/*
 * XREFs of ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z
 * Callers:
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_MoveFocusToNextTile(COperationStatusTile *this, char a2)
{
  struct DirectUI::Element *AncestorElement; // rsi
  __int64 Layout; // rbx
  __int64 ImmediateChild; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v11[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v12; // [rsp+68h] [rbp-40h]
  char v13; // [rsp+80h] [rbp-28h]

  DirectUI::NavReference::Init((__int64)v10, *((_QWORD *)this + 19), 0LL);
  v9 = 0LL;
  AncestorElement = _FindAncestorElement(*((struct DirectUI::Element **)this + 19), OperationTileArea::s_pClassInfo);
  Layout = DirectUI::Element::GetLayout((__int64)AncestorElement, (__int64)&v9);
  if ( Layout )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild((__int64)AncestorElement, *((_QWORD *)this + 19));
    v7 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *, __int64, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
           Layout,
           AncestorElement,
           ImmediateChild,
           14LL,
           v10,
           0);
    if ( v7
      || (DirectUI::NavReference::Init((__int64)v10, *((_QWORD *)this + 19), 0LL),
          (v7 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *, __int64, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                  Layout,
                  AncestorElement,
                  ImmediateChild,
                  12LL,
                  v10,
                  0)) != 0) )
    {
      v12 = OperationTileElement::SetDefaultFocus;
      v13 = a2;
      LOBYTE(v8) = 1;
      DirectUI::Element::FireEvent(v7, (__int64)v11, v8, 0LL);
    }
  }
  CValuePtr::Release((CValuePtr *)&v9);
}
