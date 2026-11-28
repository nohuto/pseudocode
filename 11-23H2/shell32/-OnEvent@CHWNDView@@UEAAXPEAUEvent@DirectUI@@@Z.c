/*
 * XREFs of ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180520EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x18002FC70 (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ @ 0x180124C0C (-TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7B08 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 */

void __fastcall CHWNDView::OnEvent(HWND *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v6; // rax
  HWND Parent; // rax
  __int64 v8; // rcx
  char v9; // al
  __int64 (__fastcall *v10)(char *); // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    if ( *((_QWORD *)a2 + 1) == CPreviewMetadataInner::DoneWithFocus )
    {
      v4 = StrToID(L"listview");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    }
  }
  else if ( !*((_DWORD *)a2 + 5) )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, &v10) )
    {
      v6 = (HWND)(*((__int64 (__fastcall **)(HWND *))*this + 45))(this);
      Parent = GetParent(v6);
      DUI_ReloadTheme((struct DirectUI::Element *)this, Parent);
      v12 = *(_QWORD *)DirectUI::HWNDElement::ThemeChange(&v10);
      DirectUI::Element::BroadcastEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v11);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
      {
        if ( this[26] )
        {
          v9 = ShouldAppsUseDarkMode(v8);
          SendMessageW(this[26], 0x31Au, -(__int64)(v9 != 0) - 3, 3LL);
          CHWNDView::TextScaleFontForTooltipWindow((CHWNDView *)this);
        }
      }
    }
  }
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
  if ( !*((_BYTE *)a2 + 16) && *((_DWORD *)a2 + 5) == 2 || !*((_DWORD *)a2 + 5) )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a2 + 1, &v10) && (*((_BYTE *)a2 + 32) & 9) == 9 )
      *((_DWORD *)this + 64) = 1;
  }
}
