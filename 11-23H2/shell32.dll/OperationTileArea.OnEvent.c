/*
 * XREFs of ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ??$IsSubclassOf@VOperationTileElement@@@@YAHPEAVElement@DirectUI@@@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall OperationTileArea::OnEvent(OperationTileArea *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Element *v4; // rsi
  __int64 Layout; // r11
  __int64 v6; // r9
  unsigned int v7; // ebx
  struct DirectUI::Element *v8; // rax
  OperationTileArea *v9; // rcx
  __int64 ImmediateChild; // r14
  __int64 v11; // rax
  struct DirectUI::Element *v12; // rax
  OperationTileArea *v13; // rcx
  __int64 v14; // rbx
  struct DirectUI::Element *AncestorElement; // rax
  CopyTileAnimationUtils *v16; // rcx
  struct DirectUI::Element *v17; // r8
  __int64 v18; // rsi
  __int16 ID; // bx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(__int64); // [rsp+40h] [rbp-19h] BYREF
  __int64 v23; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v24[24]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v25[24]; // [rsp+68h] [rbp+Fh] BYREF

  v22 = DirectUI::Element::KeyboardNavigate;
  if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v22) )
  {
    v22 = DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v22) )
    {
      goto LABEL_31;
    }
    if ( *((_DWORD *)a2 + 5) != 2 )
    {
      goto LABEL_31;
    }
    v18 = *(_QWORD *)a2;
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID != (unsigned __int16)StrToID((__int64)L"eltInterruptDoForAll") )
    {
      goto LABEL_31;
    }
    v20 = element_cast<CheckboxElement>(v18);
    LOBYTE(v21) = (unsigned __int8)DirectUI::Element::GetSelected(v20) == 0;
    DirectUI::Element::SetSelected(v20, v21);
    goto LABEL_30;
  }
  v4 = 0LL;
  if ( *((_DWORD *)a2 + 5) <= 1u && (*((_DWORD *)a2 + 8) == 3 || *((_DWORD *)a2 + 8) == 1) )
  {
    DirectUI::NavReference::Init((__int64)v24, (__int64)this, 0LL);
    v23 = 0LL;
    Layout = DirectUI::Element::GetLayout((__int64)this, (__int64)&v23);
    v6 = 14LL;
    v7 = 12;
    if ( *((_DWORD *)a2 + 8) != 3 )
    {
      v6 = 12LL;
    }
    v8 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, OperationTileArea *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                       Layout,
                                       this,
                                       0LL,
                                       v6,
                                       v24,
                                       0);
    if ( v8 )
    {
      if ( *((_DWORD *)a2 + 8) != 3 )
      {
        v7 = 14;
      }
      v4 = OperationTileArea::_NavigateToTile(v9, v8, v7, *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    CValuePtr::Release((CValuePtr *)&v23);
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) != 2 || ((*((_DWORD *)a2 + 8) - 12) & 0xFFFFFFFD) != 0 )
    {
      goto LABEL_31;
    }
    ImmediateChild = DirectUI::Element::GetImmediateChild((__int64)this, *(_QWORD *)a2);
    DirectUI::NavReference::Init((__int64)v25, *(_QWORD *)a2, 0LL);
    v22 = 0LL;
    v11 = DirectUI::Element::GetLayout((__int64)this, (__int64)&v22);
    v12 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, OperationTileArea *, __int64, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)v11 + 56LL))(
                                        v11,
                                        this,
                                        ImmediateChild,
                                        *((unsigned int *)a2 + 8),
                                        v25,
                                        0);
    if ( v12 )
    {
      v4 = OperationTileArea::_NavigateToTile(v13, v12, *((_DWORD *)a2 + 8), *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    else
    {
      v14 = 0LL;
      if ( ImmediateChild && (unsigned int)IsSubclassOf<OperationTileElement>(ImmediateChild) )
      {
        v14 = ImmediateChild;
      }
      *(_BYTE *)(v14 + 200) = 1;
      DirectUI::Element::EnsureVisible(v14);
    }
    CValuePtr::Release((CValuePtr *)&v22);
  }
  if ( v4 )
  {
    if ( *((_BYTE *)a2 + 36) )
    {
      AncestorElement = _FindAncestorElement(v4, OperationTileElement::s_pClassInfo);
      if ( AncestorElement )
      {
        *((_BYTE *)AncestorElement + 200) = 1;
      }
      LOBYTE(v16) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v16, v4, v17);
    }
LABEL_30:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_31:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
