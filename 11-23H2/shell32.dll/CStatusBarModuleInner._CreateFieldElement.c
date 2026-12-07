/*
 * XREFs of ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z
 * Callers:
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callees:
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStatusBarModuleInner::_CreateFieldElement(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        const unsigned __int16 *a3,
        struct IPropertyDescription *a4,
        struct DirectUI::Element **a5)
{
  int Element; // ebx
  HRESULT (__stdcall *GetCanonicalName)(IPropertyDescription *, LPWSTR *); // rbx
  CStatusBarModuleInner *v8; // rcx
  __int64 v9; // rdx
  struct DirectUI::Element *v11; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement((__int64)a2, (__int64)a3, 0LL, (__int64)this, 0LL, (__int64)&v11);
  if ( Element >= 0 )
  {
    pv = 0LL;
    GetCanonicalName = a4->lpVtbl->GetCanonicalName;
    CoTaskMemFree(0LL);
    if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))GetCanonicalName)(a4, &pv) >= 0 )
    {
      DirectUI::Element::SetID((__int64)v11, (__int64)pv);
    }
    Element = CStatusBarModuleInner::_SetPropertyLabel(v8, v11, a4);
    if ( Element < 0 )
    {
      LOBYTE(v9) = 1;
      DirectUI::Element::Destroy((__int64)v11, v9);
    }
    else
    {
      *a5 = v11;
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)Element;
}
