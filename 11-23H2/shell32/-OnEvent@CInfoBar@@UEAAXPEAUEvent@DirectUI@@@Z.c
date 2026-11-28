/*
 * XREFs of ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180520740
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7B08 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x180520B48 (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CInfoBar::OnEvent(CInfoBar *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  __int64 (__fastcall *v10)(char *); // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)a2 + 5) != 2 )
  {
LABEL_11:
    DirectUI::Element::OnEvent(this, a2);
    return;
  }
  v4 = StrToID(L"InfoBarRoot");
  if ( *(struct DirectUI::Element **)a2 != DirectUI::Element::FindDescendent(this, v4)
    || (v10 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, !operator==((_QWORD *)a2 + 1, &v10))
    && (v10 = (__int64 (__fastcall *)(char *))DirectUI::Button::Context, !operator==((_QWORD *)a2 + 1, &v10)) )
  {
    v5 = StrToID(L"Close");
    if ( *(struct DirectUI::Element **)a2 == DirectUI::Element::FindDescendent(this, v5) )
    {
      v10 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
      if ( operator==((_QWORD *)a2 + 1, &v10) )
      {
        v10 = (__int64 (__fastcall *)(char *))this;
        v11 = 0;
        DirectUI::Element::StartDefer(this, &v11);
        v6 = StrToID(L"Message");
        Descendent = DirectUI::Element::FindDescendent(this, v6);
        DirectUI::Element::SetVisible(Descendent, 0);
        v8 = StrToID(L"Close");
        v9 = DirectUI::Element::FindDescendent(this, v8);
        DirectUI::Element::SetVisible(v9, 0);
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
        DirectUI::Element::Destroy(this, 1);
        *((_BYTE *)a2 + 16) = 1;
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
        return;
      }
    }
    goto LABEL_11;
  }
  if ( (unsigned int)CInfoBar::_DoPopupMenu(this) == 1 )
    DirectUI::Element::Destroy(this, 1);
  *((_BYTE *)a2 + 16) = 1;
}
