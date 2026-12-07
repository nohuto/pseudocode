/*
 * XREFs of ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z
 *     ?GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned int v3; // edi
  int v4; // esi
  const unsigned __int16 *v5; // rbx
  unsigned __int16 v6; // ax
  const char *v7; // r9
  __int64 Descendent; // r12
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 Root; // rax
  __int64 v14; // rax
  HWND v15; // rax
  HBITMAP *v16; // rbx
  void **v17; // rax
  int LogoBitmap; // eax
  __int64 v19; // rdx
  __int64 Graphic; // rax
  __int64 v21; // rbx
  int v22; // eax
  unsigned int v23; // esi
  int v24; // eax
  const char *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rdx
  void **v29; // rcx
  int v30; // eax
  void **v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  unsigned __int16 v35; // ax
  __int64 v36; // rax
  unsigned __int16 v37; // ax
  __int64 v38; // rax
  __int64 v39; // rbx
  _WORD *v40; // rsi
  HWND v41; // rax
  __int64 v42; // r8
  int *v43; // r9
  unsigned __int16 v44; // ax
  __int64 v45; // rax
  __int64 v46; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerData *v47; // rcx
  const unsigned __int16 *Action2; // rsi
  HWND v49; // rax
  __int64 v50; // r8
  int *v51; // r9
  unsigned __int16 v52; // ax
  __int64 v53; // rax
  __int64 v54; // rdx
  int v55; // eax
  int v56; // edx
  __int64 v58; // [rsp+28h] [rbp-E0h]
  __int64 v59; // [rsp+30h] [rbp-D8h]
  struct tagSIZE v60; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v62[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v63[6]; // [rsp+4Ch] [rbp-BCh] BYREF
  volatile signed __int32 *v64[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  *((_QWORD *)this + 26) = a2;
  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 51);
  v5 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v64);
  v64[0] = (volatile signed __int32 *)&BannerTelemetry::BannerEvent::`vftable';
  BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v64, v5, v4, 0, v3);
  v6 = StrToID((__int64)L"BannerGlyph");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  v9 = *((_QWORD *)this + 26);
  if ( *(_DWORD *)(v9 + 204) != 21 )
  {
    if ( !Descendent )
    {
      goto LABEL_32;
    }
    v63[0] = *(_WORD *)(v9 + 4);
    wil::make_cotaskmem_string_nothrow((wil *)&v61, (char *)v63, 1uLL, v7);
    if ( wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(&v61) )
    {
      v34 = DirectUI::Element::SetContentString(Descendent, v61);
      v23 = v34;
      if ( v34 >= 0 )
      {
        v31 = (void **)&v61;
LABEL_31:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v31);
        goto LABEL_32;
      }
      v32 = (unsigned int)v34;
      v33 = 92LL;
    }
    else
    {
      v23 = -2147024882;
      v32 = 2147942414LL;
      v33 = 91LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)v32);
    v29 = (void **)&v61;
    goto LABEL_20;
  }
  v10 = StrToID((__int64)L"BannerLogo");
  v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
  v12 = v11;
  if ( v11 )
  {
    DirectUI::Element::RemoveLocalValue(v11, (__int64)DirectUI::Element::ContentProp);
    v60 = *(struct tagSIZE *)(*((_QWORD *)this + 26) + 184LL);
    Root = DirectUI::Element::GetRoot((__int64)this);
    v14 = element_cast<DirectUI::HWNDElement>(Root);
    v15 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
    SHLogicalToPhysicalDPI(v15, &v60);
    v61 = 0LL;
    v16 = (HBITMAP *)*((_QWORD *)this + 26);
    v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)&v61);
    LogoBitmap = Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(v16, v60, (HBITMAP *)v17);
    if ( LogoBitmap >= 0 )
    {
      if ( v61 )
      {
        LOBYTE(v59) = 0;
        LOBYTE(v58) = 0;
        LOBYTE(v19) = 2;
        Graphic = DirectUI::Value::CreateGraphic(v61, v19, 0xFFFFFFFFLL, 0LL, v58, v59);
        v21 = Graphic;
        v60 = (struct tagSIZE)Graphic;
        if ( Graphic )
        {
          v61 = 0LL;
          DirectUI::Element::SetValue(v12, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
          v22 = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              67LL,
              (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
              (const char *)(unsigned int)v22);
            DirectUI::Value::Release(v21);
            wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v61);
            goto LABEL_58;
          }
        }
        if ( v21 )
        {
          DirectUI::Value::Release(v21);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        57LL,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)LogoBitmap);
    }
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v61);
  }
  if ( Descendent && (unsigned int)DirectUI::Element::GetLayoutPos(Descendent) != -3 )
  {
    v24 = DirectUI::Element::SetLayoutPos(v12, 4294967293LL);
    v23 = v24;
    if ( v24 < 0 )
    {
      v26 = 75LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v24);
      goto LABEL_58;
    }
    v62[0] = *(_WORD *)(*((_QWORD *)this + 26) + 4LL);
    wil::make_cotaskmem_string_nothrow((wil *)&v60, (char *)v62, 1uLL, v25);
    if ( !wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(&v60) )
    {
      v23 = -2147024882;
      v27 = 2147942414LL;
      v28 = 80LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)v27);
      v29 = (void **)&v60;
LABEL_20:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v29);
      goto LABEL_58;
    }
    v30 = DirectUI::Element::SetContentString(Descendent, *(_QWORD *)&v60);
    v23 = v30;
    if ( v30 < 0 )
    {
      v27 = (unsigned int)v30;
      v28 = 81LL;
      goto LABEL_19;
    }
    v31 = (void **)&v60;
    goto LABEL_31;
  }
LABEL_32:
  v35 = StrToID((__int64)L"BannerDescription");
  v36 = DirectUI::Element::FindDescendent((__int64)this, v35);
  if ( v36 )
  {
    v24 = DirectUI::Element::SetContentString(v36, *(_QWORD *)(*((_QWORD *)this + 26) + 80LL));
    v23 = v24;
    if ( v24 < 0 )
    {
      v26 = 99LL;
      goto LABEL_16;
    }
  }
  v37 = StrToID((__int64)L"BannerButton1");
  v38 = DirectUI::Element::FindDescendent((__int64)this, v37);
  v39 = v38;
  if ( v38 )
  {
    v40 = *(_WORD **)(*((_QWORD *)this + 26) + 104LL);
    if ( v40 && *v40 )
    {
      v41 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 360LL))(v38);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v41, v42, v43);
      v24 = DirectUI::Element::SetContentString(v39, (__int64)v40);
      v23 = v24;
      if ( v24 < 0 )
      {
        v26 = 109LL;
        goto LABEL_16;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v38, 0LL);
    }
  }
  v44 = StrToID((__int64)L"BannerButton2");
  v45 = DirectUI::Element::FindDescendent((__int64)this, v44);
  v46 = v45;
  if ( v45 )
  {
    v47 = (Microsoft::Windows::FileExplorer::Banners::BannerData *)*((_QWORD *)this + 26);
    if ( *((_DWORD *)v47 + 51) == 21 )
    {
      v24 = DirectUI::Element::SetLayoutPos(v45, 4294967293LL);
      v23 = v24;
      if ( v24 < 0 )
      {
        v26 = 123LL;
        goto LABEL_16;
      }
    }
    else
    {
      Action2 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction2(v47);
      if ( Action2 )
      {
        v49 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 360LL))(v46);
        Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v49, v50, v51);
        v24 = DirectUI::Element::SetContentString(v46, (__int64)Action2);
        v23 = v24;
        if ( v24 < 0 )
        {
          v26 = 131LL;
          goto LABEL_16;
        }
      }
      else
      {
        DirectUI::Element::SetVisible(v46, 0LL);
      }
    }
  }
  v52 = StrToID((__int64)L"eltCloseBannerButton");
  v53 = DirectUI::Element::FindDescendent((__int64)this, v52);
  if ( v53 )
  {
    LOBYTE(v54) = *(_BYTE *)(*((_QWORD *)this + 26) + 200LL) == 0;
    DirectUI::Element::SetVisible(v53, v54);
  }
  v55 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0, 0);
  if ( v55 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      146LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v55);
  }
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v64, v56);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 204LL) == 10 )
  {
    v60.cx = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>((int *)&v60);
    v23 = -2147023728;
  }
  else
  {
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerKFM *))(*(_QWORD *)this + 400LL))(this);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerKFM *))(*(_QWORD *)this + 408LL))(this);
    }
    v23 = 0;
  }
LABEL_58:
  BannerTelemetry::BannerEvent::~BannerEvent(v64);
  return v23;
}
