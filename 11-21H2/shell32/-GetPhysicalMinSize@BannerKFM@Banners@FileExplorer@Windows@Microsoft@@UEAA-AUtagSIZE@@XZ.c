/*
 * XREFs of ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x1805FE4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18003083C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180060308 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct tagSIZE __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        _DWORD *a2)
{
  int v4; // edi
  int v5; // esi
  __int64 *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  const struct tagSIZE *MinSize; // rax
  LONG cy; // ecx
  struct DirectUI::Element *Root; // rax
  __int64 v12; // rax
  HWND v13; // rax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  HWND v16; // rax
  int v18[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v19[5]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v5 = 0;
  v19[0] = L"BannerGlyph";
  v19[1] = L"BannerDescription";
  v19[2] = L"BannerButton1";
  v19[3] = L"BannerButton2";
  v19[4] = L"eltCloseBannerButton";
  v6 = v19;
  do
  {
    v7 = StrToID(*v6);
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    if ( Descendent )
    {
      *(_QWORD *)v18 = 0LL;
      MinSize = DirectUI::Element::GetMinSize(Descendent, (struct DirectUI::Value **)v18);
      v5 += MinSize->cx;
      cy = MinSize->cy;
      if ( cy <= v4 )
        cy = v4;
      v4 = cy;
      if ( *(_QWORD *)v18 )
        DirectUI::Value::Release(*(DirectUI::Value **)v18);
    }
    ++v6;
  }
  while ( v6 != &v20 );
  Root = DirectUI::Element::GetRoot(this);
  v12 = element_cast<DirectUI::HWNDElement>((__int64)Root);
  v18[0] = v5;
  v13 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
  SHLogicalToPhysicalDPI(v13, v18, 0LL);
  *a2 = v18[0];
  v14 = DirectUI::Element::GetRoot(this);
  v15 = element_cast<DirectUI::HWNDElement>((__int64)v14);
  v18[0] = v4;
  v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
  SHLogicalToPhysicalDPI(v16, v18, 0LL);
  a2[1] = v18[0];
  return (struct tagSIZE)a2;
}
