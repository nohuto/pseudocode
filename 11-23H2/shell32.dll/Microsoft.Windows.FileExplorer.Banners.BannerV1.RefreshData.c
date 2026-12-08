/*
 * XREFs of ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned int v3; // edi
  int v4; // esi
  const unsigned __int16 *v5; // rbx
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  __int64 v13; // rbx
  int v14; // eax
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // rbx
  _WORD *v18; // rsi
  HWND v19; // rax
  __int64 v20; // r8
  int *v21; // r9
  unsigned __int16 v22; // ax
  __int64 v23; // rax
  __int64 v24; // rbx
  _WORD *v25; // rsi
  HWND v26; // rax
  __int64 v27; // r8
  int *v28; // r9
  unsigned __int16 v29; // ax
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // eax
  int v33; // edx
  __int64 v34; // rdx
  int v36[4]; // [rsp+30h] [rbp-178h] BYREF
  volatile signed __int32 *v37[40]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  *((_QWORD *)this + 26) = a2;
  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 51);
  v5 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v37);
  v37[0] = (volatile signed __int32 *)&BannerTelemetry::BannerEvent::`vftable';
  BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v37, v5, v4, 0, v3);
  v6 = StrToID((__int64)L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  if ( Descendent )
  {
    v8 = DirectUI::Element::SetContentString(Descendent, *(_QWORD *)(*((_QWORD *)this + 26) + 56LL));
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 89LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_29;
    }
  }
  v11 = StrToID((__int64)L"BannerDescription");
  v12 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v11);
  v13 = (__int64)v12;
  if ( v12 )
  {
    v14 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v12);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        95LL,
        (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v14);
    }
    v8 = DirectUI::Element::SetContentString(v13, *(_QWORD *)(*((_QWORD *)this + 26) + 80LL));
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 96LL;
      goto LABEL_9;
    }
  }
  v15 = StrToID((__int64)L"BannerButton1");
  v16 = DirectUI::Element::FindDescendent((__int64)this, v15);
  v17 = v16;
  if ( v16 )
  {
    v18 = *(_WORD **)(*((_QWORD *)this + 26) + 104LL);
    if ( v18 && *v18 )
    {
      v19 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v19, v20, v21);
      v8 = DirectUI::Element::SetContentString(v17, (__int64)v18);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 106LL;
        goto LABEL_9;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v16, 0LL);
    }
  }
  v22 = StrToID((__int64)L"BannerButton2");
  v23 = DirectUI::Element::FindDescendent((__int64)this, v22);
  v24 = v23;
  if ( v23 )
  {
    v25 = *(_WORD **)(*((_QWORD *)this + 26) + 128LL);
    if ( v25 && *v25 )
    {
      v26 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 360LL))(v23);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v26, v27, v28);
      v8 = DirectUI::Element::SetContentString(v24, (__int64)v25);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 121LL;
        goto LABEL_9;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v23, 0LL);
    }
  }
  Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(this);
  v29 = StrToID((__int64)L"eltCloseBannerButton");
  v30 = DirectUI::Element::FindDescendent((__int64)this, v29);
  if ( v30 )
  {
    LOBYTE(v31) = *(_BYTE *)(*((_QWORD *)this + 26) + 200LL) == 0;
    DirectUI::Element::SetVisible(v30, v31);
  }
  v32 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0, 0);
  if ( v32 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v32);
  }
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v37, v33);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 204LL) == 10 )
  {
    v36[0] = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>((struct tagSIZE *)v36);
    v9 = -2147023728;
  }
  else
  {
    LOBYTE(v34) = 1;
    DirectUI::Element::SetVisible((__int64)this, v34);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *))(*(_QWORD *)this + 400LL))(this);
    v9 = 0;
  }
LABEL_29:
  BannerTelemetry::BannerEvent::~BannerEvent(v37);
  return v9;
}
