/*
 * XREFs of ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rsi
  __int64 Root; // rax
  __int64 v6; // rax
  HWND v7; // rax
  HBITMAP *v8; // rbx
  void **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // zf
  __int64 Graphic; // rax
  __int64 v14; // rbx
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  HWND v20; // rax
  __int64 v21; // rbx
  HBITMAP *v22; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v23; // rcx
  HBITMAP v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // [rsp+20h] [rbp-30h]
  __int64 v28; // [rsp+28h] [rbp-28h]
  struct tagSIZE v29; // [rsp+30h] [rbp-20h] BYREF
  __int64 v30; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 26) )
  {
    v2 = StrToID((__int64)L"BannerLogo");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
    v4 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::ContentProp);
      v29 = (struct tagSIZE)0x3A0000003ALL;
      Root = DirectUI::Element::GetRoot((__int64)this);
      v6 = element_cast<DirectUI::HWNDElement>(Root);
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      SHLogicalToPhysicalDPI(v7, &v29);
      v30 = 0LL;
      v8 = (HBITMAP *)*((_QWORD *)this + 26);
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)&v30);
      Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(v8, v29, (HBITMAP *)v9);
      v11 = v30;
      v12 = v30 == 0;
      *((_BYTE *)this + 256) = v30 != 0;
      if ( !v12 )
      {
        LOBYTE(v28) = 0;
        LOBYTE(v27) = 0;
        LOBYTE(v10) = 2;
        Graphic = DirectUI::Value::CreateGraphic(v11, v10, 0xFFFFFFFFLL, 0LL, v27, v28);
        v14 = Graphic;
        v29 = (struct tagSIZE)Graphic;
        if ( Graphic )
        {
          *((_BYTE *)this + 256) = 1;
          v30 = 0LL;
          DirectUI::Element::SetValue(v4, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
        }
        else
        {
          *((_BYTE *)this + 256) = 0;
        }
        if ( v14 )
        {
          DirectUI::Value::Release(v14);
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v30);
    }
    v15 = StrToID((__int64)L"BannerBackground");
    v16 = DirectUI::Element::FindDescendent((__int64)this, v15);
    v17 = v16;
    if ( v16 )
    {
      DirectUI::Element::RemoveLocalValue(v16, (__int64)DirectUI::Element::ContentProp);
      v29.cx = 146;
      v29.cy = 132;
      v18 = DirectUI::Element::GetRoot((__int64)this);
      v19 = element_cast<DirectUI::HWNDElement>(v18);
      v20 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 360LL))(v19);
      SHLogicalToPhysicalDPI(v20, &v29);
      v30 = 0LL;
      v21 = *((_QWORD *)this + 26);
      v22 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)&v30);
      *v22 = 0LL;
      v24 = *(HBITMAP *)(v21 + 192);
      if ( v24 )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(v23, v24, v29, v22);
      }
      if ( v30 )
      {
        LOBYTE(v28) = 0;
        LOBYTE(v27) = 0;
        LOBYTE(v24) = 2;
        v25 = DirectUI::Value::CreateGraphic(v30, (__int64)v24, 0xFFFFFFFFLL, 0LL, v27, v28);
        v26 = v25;
        v29 = (struct tagSIZE)v25;
        if ( v25 )
        {
          v30 = 0LL;
          DirectUI::Element::SetValue(v17, (__int64)DirectUI::Element::ContentProp, 1LL, v25);
        }
        if ( v26 )
        {
          DirectUI::Value::Release(v26);
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v30);
    }
  }
}
