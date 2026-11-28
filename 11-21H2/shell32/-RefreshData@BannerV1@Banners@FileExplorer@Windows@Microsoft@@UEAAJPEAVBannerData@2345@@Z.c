/*
 * XREFs of ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805FD4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x1805FCB38 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805FCCB8 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x1805FCE44 (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1805FD890 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z @ 0x1805FDA70 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805FDBDC (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1805FDF1C (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180601C98 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x18060354C (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  const unsigned __int16 *v5; // rsi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  int v13; // r8d
  DirectUI::Element *v14; // rbx
  int v15; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  const unsigned __int16 *v19; // rsi
  HWND v20; // rax
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  DirectUI::Element *v23; // rbx
  const unsigned __int16 *v24; // rsi
  HWND v25; // rax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  int v28; // eax
  int v30[4]; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v31[40]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  *((_QWORD *)this + 26) = a2;
  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 49);
  v5 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v31);
  v31[0] = &BannerTelemetry::BannerEvent::`vftable';
  BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v31, v5, v4, 0, v3);
  v6 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
  {
    v8 = DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 56LL));
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 89LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_29;
    }
  }
  v11 = StrToID(L"BannerDescription");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  v14 = v12;
  if ( v12 )
  {
    v15 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v12, v13);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F,
        (int)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v15);
    v8 = DirectUI::Element::SetContentString(v14, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 80LL));
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 96LL;
      goto LABEL_20;
    }
  }
  v16 = StrToID(L"BannerButton1");
  v17 = DirectUI::Element::FindDescendent(this, v16);
  v18 = v17;
  if ( v17 )
  {
    v19 = *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 104LL);
    if ( v19 && *v19 )
    {
      v20 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v17 + 360LL))(v17);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v20);
      v8 = DirectUI::Element::SetContentString(v18, v19);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 106LL;
        goto LABEL_20;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v17, 0);
    }
  }
  v21 = StrToID(L"BannerButton2");
  v22 = DirectUI::Element::FindDescendent(this, v21);
  v23 = v22;
  if ( v22 )
  {
    v24 = *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 128LL);
    if ( v24 && *v24 )
    {
      v25 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v22 + 360LL))(v22);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v25);
      v8 = DirectUI::Element::SetContentString(v23, v24);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 121LL;
        goto LABEL_20;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v22, 0);
    }
  }
  Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(this);
  v26 = StrToID(L"eltCloseBannerButton");
  v27 = DirectUI::Element::FindDescendent(this, v26);
  if ( v27 )
    DirectUI::Element::SetVisible(v27, *(_BYTE *)(*((_QWORD *)this + 26) + 192LL) == 0);
  v28 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0LL, 0LL);
  if ( v28 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x89,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v28);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v31);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 196LL) == 10 )
  {
    v30[0] = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>(v30);
    v9 = -2147023728;
  }
  else
  {
    DirectUI::Element::SetVisible(this, 1);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *))(*(_QWORD *)this + 400LL))(this);
    v9 = 0;
  }
LABEL_29:
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v31);
  return v9;
}
