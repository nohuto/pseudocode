/*
 * XREFs of ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x180009F8C
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180009D24 (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18052F6B8 (-_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPr.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x18052F778 (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 * Callees:
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z @ 0x18000A08C (-_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStatusBarModuleInner::_CreateFieldElement(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        const unsigned __int16 *a3,
        struct IPropertyDescription *a4,
        struct DirectUI::Element **a5)
{
  int v6; // ebx
  HRESULT (__stdcall *GetCanonicalName)(IPropertyDescription *, LPWSTR *); // rbx
  CStatusBarModuleInner *v8; // rcx
  struct DirectUI::Element *v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  v6 = DirectUI::DUIXmlParser::CreateElement(a2, a3, 0LL, this, 0LL, &v10);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    GetCanonicalName = a4->lpVtbl->GetCanonicalName;
    CoTaskMemFree(0LL);
    if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))GetCanonicalName)(a4, &pv) >= 0 )
      DirectUI::Element::SetID(v10, (const unsigned __int16 *)pv);
    v6 = CStatusBarModuleInner::_SetPropertyLabel(v8, v10, a4);
    if ( v6 < 0 )
      DirectUI::Element::Destroy(v10, 1);
    else
      *a5 = v10;
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
