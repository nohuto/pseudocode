/*
 * XREFs of ?GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
struct tagSIZE __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        _DWORD *a2)
{
  int Int; // esi
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 Value; // rbx
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 Root; // rax
  __int64 v12; // rax
  HWND v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  HWND v16; // rax
  int v18[2]; // [rsp+20h] [rbp-28h] BYREF

  Int = 0;
  v5 = StrToID((__int64)L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  if ( Descendent )
  {
    Value = DirectUI::Element::GetValue(Descendent, (__int64)DirectUI::Element::WidthProp, 2LL, 0LL);
    *(_QWORD *)v18 = Value;
    Int = DirectUI::Value::GetInt(Value);
    if ( Value )
    {
      DirectUI::Value::Release(Value);
    }
  }
  if ( *((_BYTE *)this + 256) )
  {
    v8 = StrToID((__int64)L"BannerLogo");
    v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
    if ( v9 )
    {
      v10 = DirectUI::Element::GetValue(v9, (__int64)DirectUI::Element::PaddingProp, 2LL, 0LL);
      *(_QWORD *)v18 = v10;
      Int += *(_DWORD *)DirectUI::Value::GetRect(v10);
      if ( v10 )
      {
        DirectUI::Value::Release(v10);
      }
    }
    v18[0] = 58;
    Root = DirectUI::Element::GetRoot((__int64)this);
    v12 = element_cast<DirectUI::HWNDElement>(Root);
    v13 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
    SHLogicalToPhysicalDPI(v13, v18, 0LL);
    Int += v18[0];
  }
  *a2 = Int;
  v18[0] = 132;
  v14 = DirectUI::Element::GetRoot((__int64)this);
  v15 = element_cast<DirectUI::HWNDElement>(v14);
  v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
  SHLogicalToPhysicalDPI(v16, v18, 0LL);
  a2[1] = v18[0];
  return (struct tagSIZE)a2;
}
