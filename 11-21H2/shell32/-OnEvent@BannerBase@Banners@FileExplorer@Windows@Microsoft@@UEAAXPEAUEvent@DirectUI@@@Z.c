/*
 * XREFs of ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180603620
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x180027E98 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180037EA4 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        DirectUI::Element **a2)
{
  DirectUI::Element *v4; // rbp
  unsigned __int16 ID; // bx
  unsigned int v6; // eax
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // bx
  __int64 (__fastcall *v9)(char *); // [rsp+38h] [rbp+10h] BYREF

  v9 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( operator==(a2 + 1, &v9) && *((_DWORD *)a2 + 5) == 1 )
  {
    v4 = *a2;
    ID = DirectUI::Element::GetID(*a2);
    if ( ID == (unsigned __int16)StrToID(L"eltCloseBannerButton") )
    {
      v6 = 3;
    }
    else
    {
      v7 = DirectUI::Element::GetID(v4);
      if ( v7 == (unsigned __int16)StrToID(L"BannerButton1") )
      {
        v6 = 4;
      }
      else
      {
        v8 = DirectUI::Element::GetID(v4);
        if ( v8 != (unsigned __int16)StrToID(L"BannerButton2") )
          goto LABEL_13;
        v6 = 5;
      }
    }
    *((_BYTE *)a2 + 16) = 1;
    Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility((__int64)this, v6, 2LL);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 392LL))(this);
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v9 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( operator==(a2 + 1, &v9) )
      (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *))(*(_QWORD *)this + 400LL))(this);
  }
LABEL_13:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
