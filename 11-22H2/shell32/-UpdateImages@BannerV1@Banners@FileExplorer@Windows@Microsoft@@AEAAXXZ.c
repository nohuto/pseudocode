/*
 * XREFs of ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1806B098C
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x180004FB0 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@Direct.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1806AFF10 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18002EC88 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18005BD6C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1801A7390 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x1803185DC (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1806B4708 (-GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP_.c)
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z @ 0x1806B4734 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(
        Microsoft::Windows::FileExplorer::Banners::BannerData **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rsi
  struct DirectUI::Element *Root; // rax
  __int64 v6; // rax
  HWND v7; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v8; // rbx
  void **v9; // rax
  HBITMAP v10; // rcx
  bool v11; // zf
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rsi
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rax
  HWND v19; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v20; // rbx
  HBITMAP *v21; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v22; // rcx
  HBITMAP v23; // rdx
  struct DirectUI::Value *v24; // rax
  DirectUI::Value *v25; // rbx
  struct tagSIZE v26; // [rsp+30h] [rbp-20h] BYREF
  HBITMAP v27; // [rsp+38h] [rbp-18h] BYREF

  if ( this[26] )
  {
    v2 = StrToID(L"BannerLogo");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
    v4 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      v26 = (struct tagSIZE)0x3A0000003ALL;
      Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
      v6 = element_cast<DirectUI::HWNDElement>((__int64)Root);
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      SHLogicalToPhysicalDPI(v7, &v26);
      v27 = 0LL;
      v8 = this[26];
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)&v27);
      Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(v8, v26, (HBITMAP *)v9);
      v10 = v27;
      v11 = v27 == 0LL;
      *((_BYTE *)this + 256) = v27 != 0LL;
      if ( !v11 )
      {
        Graphic = DirectUI::Value::CreateGraphic(v10, 2u, 0xFFFFFFFF, 0, 0, 0);
        v13 = Graphic;
        v26 = (struct tagSIZE)Graphic;
        if ( Graphic )
        {
          *((_BYTE *)this + 256) = 1;
          v27 = 0LL;
          DirectUI::Element::SetValue(
            v4,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
            1,
            Graphic);
        }
        else
        {
          *((_BYTE *)this + 256) = 0;
        }
        if ( v13 )
          DirectUI::Value::Release(v13);
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v27);
    }
    v14 = StrToID(L"BannerBackground");
    v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
    v16 = v15;
    if ( v15 )
    {
      DirectUI::Element::RemoveLocalValue(
        v15,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      v26.cx = 146;
      v26.cy = 132;
      v17 = DirectUI::Element::GetRoot((DirectUI::Element *)this);
      v18 = element_cast<DirectUI::HWNDElement>((__int64)v17);
      v19 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 360LL))(v18);
      SHLogicalToPhysicalDPI(v19, &v26);
      v27 = 0LL;
      v20 = this[26];
      v21 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)&v27);
      *v21 = 0LL;
      v23 = (HBITMAP)*((_QWORD *)v20 + 24);
      if ( v23 )
        Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(v22, v23, v26, v21);
      if ( v27 )
      {
        v24 = DirectUI::Value::CreateGraphic(v27, 2u, 0xFFFFFFFF, 0, 0, 0);
        v25 = v24;
        v26 = (struct tagSIZE)v24;
        if ( v24 )
        {
          v27 = 0LL;
          DirectUI::Element::SetValue(
            v16,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
            1,
            v24);
        }
        if ( v25 )
          DirectUI::Value::Release(v25);
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v27);
    }
  }
}
