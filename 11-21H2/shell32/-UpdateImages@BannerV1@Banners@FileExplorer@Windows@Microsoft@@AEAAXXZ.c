/*
 * XREFs of ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1805FDF1C
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18002B070 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@Direct.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805FD4C0 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800116E4 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18003083C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x180039B80 (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x18029CE94 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z @ 0x180601810 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rsi
  struct DirectUI::Element *Root; // rax
  __int64 v6; // rax
  HWND v7; // rax
  __int64 v8; // rbx
  HBITMAP v9; // rcx
  HBITMAP v10; // rdx
  bool v11; // al
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rsi
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rax
  HWND v19; // rax
  __int64 v20; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerData *v21; // rcx
  HBITMAP v22; // rdx
  struct DirectUI::Value *v23; // rax
  DirectUI::Value *v24; // rbx
  struct tagSIZE v25; // [rsp+30h] [rbp-20h] BYREF
  HBITMAP v26; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 26) )
  {
    v2 = StrToID(L"BannerLogo");
    Descendent = DirectUI::Element::FindDescendent(this, v2);
    v4 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      v25.cx = 58;
      v25.cy = 58;
      Root = DirectUI::Element::GetRoot(this);
      v6 = element_cast<DirectUI::HWNDElement>((__int64)Root);
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      SHLogicalToPhysicalDPI(v7, &v25);
      v26 = 0LL;
      v8 = *((_QWORD *)this + 26);
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
        (void **)&v26,
        0LL);
      v9 = 0LL;
      v26 = 0LL;
      v10 = *(HBITMAP *)(v8 + 176);
      v11 = 0;
      if ( v10 )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(0LL, v10, v25, &v26);
        v9 = v26;
        if ( v26 )
          v11 = 1;
      }
      *((_BYTE *)this + 256) = v11;
      if ( v9 )
      {
        Graphic = DirectUI::Value::CreateGraphic(v9, 2u, 0xFFFFFFFF, 0, 0, 0);
        v13 = Graphic;
        v25 = (struct tagSIZE)Graphic;
        if ( Graphic )
        {
          *((_BYTE *)this + 256) = 1;
          v26 = 0LL;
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
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v26);
    }
    v14 = StrToID(L"BannerBackground");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    v16 = v15;
    if ( v15 )
    {
      DirectUI::Element::RemoveLocalValue(
        v15,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      v25.cx = 146;
      v25.cy = 132;
      v17 = DirectUI::Element::GetRoot(this);
      v18 = element_cast<DirectUI::HWNDElement>((__int64)v17);
      v19 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 360LL))(v18);
      SHLogicalToPhysicalDPI(v19, &v25);
      v26 = 0LL;
      v20 = *((_QWORD *)this + 26);
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
        (void **)&v26,
        0LL);
      v26 = 0LL;
      v22 = *(HBITMAP *)(v20 + 184);
      if ( v22 )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(v21, v22, v25, &v26);
        if ( v26 )
        {
          v23 = DirectUI::Value::CreateGraphic(v26, 2u, 0xFFFFFFFF, 0, 0, 0);
          v24 = v23;
          v25 = (struct tagSIZE)v23;
          if ( v23 )
          {
            v26 = 0LL;
            DirectUI::Element::SetValue(
              v16,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              v23);
          }
          if ( v24 )
            DirectUI::Value::Release(v24);
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v26);
    }
  }
}
