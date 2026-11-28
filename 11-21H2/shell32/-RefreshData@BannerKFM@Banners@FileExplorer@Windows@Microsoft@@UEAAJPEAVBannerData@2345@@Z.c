/*
 * XREFs of ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805FE660
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x1805FCB38 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805FCCB8 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x1805FCE44 (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z @ 0x1805FDA70 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805FDBDC (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180601C98 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x18060354C (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  const unsigned __int16 *v5; // rsi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbx
  const char *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rbx
  const unsigned __int16 *v18; // rdi
  HWND v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  DirectUI::Element *v22; // rbx
  const unsigned __int16 *v23; // rdi
  HWND v24; // rax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  int v27; // eax
  int v28; // edx
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v31; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v32[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  *((_QWORD *)this + 26) = a2;
  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 49);
  v5 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v32);
  v32[0] = &BannerTelemetry::BannerEvent::`vftable';
  BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v32, v5, v4, 0, v3);
  v6 = StrToID(L"BannerGlyph");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
  {
    LOWORD(v30) = *(_WORD *)(*((_QWORD *)this + 26) + 4LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v31,
      (char *)&v30,
      1uLL,
      v8);
    v9 = DirectUI::Element::SetContentString(Descendent, v31);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28,
        (int)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v31);
      goto LABEL_28;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v31);
  }
  v11 = StrToID(L"BannerDescription");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  if ( v12 )
  {
    v13 = DirectUI::Element::SetContentString(v12, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 80LL));
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 46LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_28;
    }
  }
  v15 = StrToID(L"BannerButton1");
  v16 = DirectUI::Element::FindDescendent(this, v15);
  v17 = v16;
  if ( v16 )
  {
    v18 = *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 104LL);
    if ( v18 && *v18 )
    {
      v19 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v16 + 360LL))(v16);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v19);
      v13 = DirectUI::Element::SetContentString(v17, v18);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 56LL;
        goto LABEL_19;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v16, 0);
    }
  }
  v20 = StrToID(L"BannerButton2");
  v21 = DirectUI::Element::FindDescendent(this, v20);
  v22 = v21;
  if ( v21 )
  {
    v23 = *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 128LL);
    if ( v23 && *v23 )
    {
      v24 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v21 + 360LL))(v21);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v24);
      v13 = DirectUI::Element::SetContentString(v22, v23);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 71LL;
        goto LABEL_19;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v21, 0);
    }
  }
  v25 = StrToID(L"eltCloseBannerButton");
  v26 = DirectUI::Element::FindDescendent(this, v25);
  if ( v26 )
    DirectUI::Element::SetVisible(v26, *(_BYTE *)(*((_QWORD *)this + 26) + 192LL) == 0);
  v27 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0LL, 0LL);
  if ( v27 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x55,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v27);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v32, v28);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 196LL) == 10 )
  {
    v30 = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>(&v30);
    v10 = -2147023728;
  }
  else
  {
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerKFM *))(*(_QWORD *)this + 400LL))(this);
    v10 = 0;
  }
LABEL_28:
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v32);
  return v10;
}
