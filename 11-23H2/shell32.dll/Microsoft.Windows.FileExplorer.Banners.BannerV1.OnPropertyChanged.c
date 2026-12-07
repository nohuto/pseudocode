/*
 * XREFs of ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  int v9; // r15d
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 Value; // rbx
  __int64 Root; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  bool v19; // bl
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  int v25; // eax
  int v26; // [rsp+30h] [rbp-38h] BYREF
  int v27[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v28; // [rsp+40h] [rbp-28h] BYREF
  Microsoft::Windows::FileExplorer::Banners::BannerV1 *v29; // [rsp+48h] [rbp-20h] BYREF
  int v30; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  if ( a2 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v9 = 0;
    v10 = StrToID((__int64)L"BannerDescription");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v10);
    if ( Descendent )
    {
      Value = DirectUI::Element::GetValue(Descendent, (__int64)DirectUI::Element::PaddingProp, 2LL, 0LL);
      *(_QWORD *)v27 = Value;
      v9 = *(_DWORD *)(DirectUI::Value::GetRect(Value) + 8);
      if ( Value )
      {
        DirectUI::Value::Release(Value);
      }
    }
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *, Microsoft::Windows::FileExplorer::Banners::BannerV1 **))(*(_QWORD *)this + 384LL))(
      this,
      &v29);
    Root = DirectUI::Element::GetRoot((__int64)this);
    v14 = element_cast<DirectUI::HWNDElement>(Root);
    v27[0] = 146;
    v15 = DirectUI::Element::GetRoot((__int64)this);
    v16 = element_cast<DirectUI::HWNDElement>(v15);
    v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
    SHLogicalToPhysicalDPI(v17, v27, 0LL);
    v26 = 24;
    v18 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
    SHLogicalToPhysicalDPI(v18, &v26, 0LL);
    LODWORD(v14) = (_DWORD)v29 + v27[0] + v26 - v9;
    v28 = 0LL;
    v19 = *(_DWORD *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v28) >= (int)v14;
    v20 = StrToID((__int64)L"BannerBackground");
    v21 = DirectUI::Element::FindDescendent((__int64)this, v20);
    if ( v21 )
    {
      LOBYTE(v22) = v19;
      DirectUI::Element::SetVisible(v21, v22);
    }
    if ( v28 )
    {
      DirectUI::Value::Release(v28);
    }
  }
  else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::ScaleFactorProp()
         && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v29 = this;
    v30 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v30);
    Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(this);
    v23 = StrToID((__int64)L"BannerDescription");
    v24 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v23);
    if ( v24 )
    {
      v25 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v24);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          64LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v25);
      }
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v29);
  }
  DirectUI::Button::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
