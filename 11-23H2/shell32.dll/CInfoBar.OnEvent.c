/*
 * XREFs of ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CInfoBar::OnEvent(CInfoBar *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(__int64); // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)a2 + 5) != 2 )
  {
LABEL_11:
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
    return;
  }
  v4 = StrToID((__int64)L"InfoBarRoot");
  if ( *(_QWORD *)a2 != DirectUI::Element::FindDescendent((__int64)this, v4)
    || (v12 = DirectUI::Button::Click, !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12))
    && (v12 = (__int64 (__fastcall *)(__int64))DirectUI::Button::Context,
        !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12)) )
  {
    v6 = StrToID((__int64)L"Close");
    if ( *(_QWORD *)a2 == DirectUI::Element::FindDescendent((__int64)this, v6) )
    {
      v12 = DirectUI::Button::Click;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12) )
      {
        v12 = (__int64 (__fastcall *)(__int64))this;
        v13 = 0;
        DirectUI::Element::StartDefer((__int64)this, (__int64)&v13);
        v7 = StrToID((__int64)L"Message");
        Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
        DirectUI::Element::SetVisible(Descendent, 0LL);
        v9 = StrToID((__int64)L"Close");
        v10 = DirectUI::Element::FindDescendent((__int64)this, v9);
        DirectUI::Element::SetVisible(v10, 0LL);
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
        LOBYTE(v11) = 1;
        DirectUI::Element::Destroy((__int64)this, v11);
        *((_BYTE *)a2 + 16) = 1;
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
        return;
      }
    }
    goto LABEL_11;
  }
  if ( (unsigned int)CInfoBar::_DoPopupMenu(this) == 1 )
  {
    LOBYTE(v5) = 1;
    DirectUI::Element::Destroy((__int64)this, v5);
  }
  *((_BYTE *)a2 + 16) = 1;
}
