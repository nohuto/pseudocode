/*
 * XREFs of ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@0@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct DirectUI::Event *a2)
{
  _QWORD *v2; // rbp
  _DWORD *v5; // rsi
  __int64 v6; // rsi
  __int16 ID; // bx
  int v8; // ebx
  __int16 v9; // bx
  __int16 v10; // bx
  _QWORD *v11; // rcx
  __int64 (__fastcall *v12)(__int64); // [rsp+48h] [rbp+10h] BYREF

  v2 = (_QWORD *)((char *)a2 + 8);
  v12 = DirectUI::Button::Click;
  v5 = (_DWORD *)((char *)a2 + 20);
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12) && *v5 == 1 )
  {
    v6 = *(_QWORD *)a2;
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID == (unsigned __int16)StrToID((__int64)L"eltCloseBannerButton") )
    {
      v8 = 3;
    }
    else
    {
      v9 = DirectUI::Element::GetID(v6);
      if ( v9 == (unsigned __int16)StrToID((__int64)L"BannerButton1") )
      {
        v8 = 4;
      }
      else
      {
        v10 = DirectUI::Element::GetID(v6);
        if ( v10 != (unsigned __int16)StrToID((__int64)L"BannerButton2") )
        {
          goto LABEL_21;
        }
        v8 = 5;
      }
    }
    *((_BYTE *)a2 + 16) = 1;
    Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility((__int64)this, v8, 2);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 392LL))(this);
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl)
      && *v5 == 4 )
    {
      if ( operator==(v2, &CHWNDView::TextSizeChangedId)
        || (v12 = (__int64 (__fastcall *)(__int64))DirectUI::HWNDElement::WindowDpiChanged,
            operator==(v11, (__int64 (__fastcall **)(char *))&v12)) )
      {
        (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 408LL))(this);
        goto LABEL_21;
      }
      v12 = DirectUI::HWNDElement::ThemeChange;
      if ( !operator==(v2, (__int64 (__fastcall **)(char *))&v12) )
      {
        goto LABEL_21;
      }
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
      {
        goto LABEL_21;
      }
      if ( *v5 != 4 )
      {
        goto LABEL_21;
      }
      v12 = DirectUI::HWNDElement::ThemeChange;
      if ( !operator==(v2, (__int64 (__fastcall **)(char *))&v12) )
      {
        goto LABEL_21;
      }
    }
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 400LL))(this);
  }
LABEL_21:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
