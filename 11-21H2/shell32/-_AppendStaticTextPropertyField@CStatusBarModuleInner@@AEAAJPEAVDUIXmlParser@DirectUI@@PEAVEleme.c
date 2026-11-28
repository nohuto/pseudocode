/*
 * XREFs of ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180048370
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180048138 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     GetPropertyTooltip @ 0x1800478AC (GetPropertyTooltip.c)
 *     GetPropertyValue @ 0x18004853C (GetPropertyValue.c)
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x1800485D8 (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStatusBarModuleInner::_AppendStaticTextPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int PropertyValue; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  HRESULT (__stdcall *FormatForDisplay)(IPropertyDescription *, const PROPVARIANT *const, PROPDESC_FORMAT_FLAGS, LPWSTR *); // rbx
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v12 = 0LL;
  PropertyValue = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"PropertyStaticTextField", a5, &v12);
  if ( PropertyValue >= 0 )
  {
    v8 = StrToID(L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent(v12, v8);
    memset(&pvar, 0, sizeof(pvar));
    PropertyValue = GetPropertyValue(a4, a5, &pvar);
    if ( PropertyValue < 0 )
      goto LABEL_3;
    v14 = 0LL;
    FormatForDisplay = a5->lpVtbl->FormatForDisplay;
    CoTaskMemFree(0LL);
    PropertyValue = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))FormatForDisplay)(
                      a5,
                      &pvar,
                      0LL,
                      &v14);
    if ( PropertyValue >= 0 )
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v14);
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (int)GetPropertyTooltip((int)a4, a5, (__int16 **)&pv) >= 0 )
    {
      DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)pv);
      DirectUI::Element::SetTooltip(Descendent, 1);
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v14);
    if ( PropertyValue < 0 || (PropertyValue = DirectUI::Element::Add(a3, v12), PropertyValue < 0) )
LABEL_3:
      DirectUI::Element::Destroy(v12, 1);
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropertyValue;
}
