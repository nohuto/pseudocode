/*
 * XREFs of ?GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x18005BB80
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18005BD6C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B45C8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct tagSIZE __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        _DWORD *a2)
{
  int Int; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *Value; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  DirectUI::Value *v10; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v12; // rax
  HWND v13; // rax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  HWND v16; // rax
  int v18[2]; // [rsp+20h] [rbp-28h] BYREF

  Int = 0;
  v5 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    Value = DirectUI::Element::GetValue(
              Descendent,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
              2,
              0LL);
    *(_QWORD *)v18 = Value;
    Int = DirectUI::Value::GetInt(Value);
    if ( Value )
      DirectUI::Value::Release(Value);
  }
  if ( *((_BYTE *)this + 256) )
  {
    v8 = StrToID(L"BannerLogo");
    v9 = DirectUI::Element::FindDescendent(this, v8);
    if ( v9 )
    {
      v10 = DirectUI::Element::GetValue(
              v9,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
              2,
              0LL);
      *(_QWORD *)v18 = v10;
      Int += DirectUI::Value::GetRect(v10)->left;
      if ( v10 )
        DirectUI::Value::Release(v10);
    }
    v18[0] = 58;
    Root = DirectUI::Element::GetRoot(this);
    v12 = element_cast<DirectUI::HWNDElement>(Root);
    v13 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
    SHLogicalToPhysicalDPI(v13, v18, 0LL);
    Int += v18[0];
  }
  *a2 = Int;
  v18[0] = 132;
  v14 = DirectUI::Element::GetRoot(this);
  v15 = element_cast<DirectUI::HWNDElement>(v14);
  v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
  SHLogicalToPhysicalDPI(v16, v18, 0LL);
  a2[1] = v18[0];
  return (struct tagSIZE)a2;
}
