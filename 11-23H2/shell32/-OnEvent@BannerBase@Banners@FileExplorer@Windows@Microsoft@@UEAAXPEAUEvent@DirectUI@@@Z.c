/*
 * XREFs of ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1806B5D60
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800410B8 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7B08 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??8@YA_NAEBVUID@@0@Z @ 0x1803F4798 (--8@YA_NAEBVUID@@0@Z.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        DirectUI::Element **a2)
{
  _QWORD *v2; // rbp
  _DWORD *v5; // rsi
  DirectUI::Element *v6; // rsi
  unsigned __int16 ID; // bx
  unsigned int v8; // ebx
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // bx
  _QWORD *v11; // rcx
  __int64 (__fastcall *v12)(char *); // [rsp+48h] [rbp+10h] BYREF

  v2 = a2 + 1;
  v12 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  v5 = (_DWORD *)a2 + 5;
  if ( operator==(a2 + 1, &v12) && *v5 == 1 )
  {
    v6 = *a2;
    ID = DirectUI::Element::GetID(*a2);
    if ( ID == (unsigned __int16)StrToID(L"eltCloseBannerButton") )
    {
      v8 = 3;
    }
    else
    {
      v9 = DirectUI::Element::GetID(v6);
      if ( v9 == (unsigned __int16)StrToID(L"BannerButton1") )
      {
        v8 = 4;
      }
      else
      {
        v10 = DirectUI::Element::GetID(v6);
        if ( v10 != (unsigned __int16)StrToID(L"BannerButton2") )
          goto LABEL_21;
        v8 = 5;
      }
    }
    *((_BYTE *)a2 + 16) = 1;
    Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility((__int64)this, v8, 2LL);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 392LL))(this);
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl)
      && *v5 == 4 )
    {
      if ( operator==(v2, &CHWNDView::TextSizeChangedId)
        || (v12 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged, operator==(v11, &v12)) )
      {
        (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 408LL))(this);
        goto LABEL_21;
      }
      v12 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
      if ( !operator==(v2, &v12) )
        goto LABEL_21;
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
        goto LABEL_21;
      if ( *v5 != 4 )
        goto LABEL_21;
      v12 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
      if ( !operator==(v2, &v12) )
        goto LABEL_21;
    }
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 400LL))(this);
  }
LABEL_21:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
