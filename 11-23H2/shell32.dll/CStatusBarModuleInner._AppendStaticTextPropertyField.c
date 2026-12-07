/*
 * XREFs of ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callees:
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetPropertyTooltip
 *     GetPropertyValue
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
  __int64 Descendent; // rdi
  __int64 v10; // rdx
  HRESULT (__stdcall *FormatForDisplay)(IPropertyDescription *, const PROPVARIANT *const, PROPDESC_FORMAT_FLAGS, LPWSTR *); // rbx
  __int64 v13; // rdx
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  LPVOID v16; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v14 = 0LL;
  PropertyValue = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"PropertyStaticTextField", a5, &v14);
  if ( PropertyValue >= 0 )
  {
    v8 = StrToID((__int64)L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent((__int64)v14, v8);
    memset(&pvar, 0, sizeof(pvar));
    PropertyValue = GetPropertyValue((__int64)a4, (__int64)a5, (__int64)&pvar);
    if ( PropertyValue < 0 )
    {
      goto LABEL_3;
    }
    v16 = 0LL;
    FormatForDisplay = a5->lpVtbl->FormatForDisplay;
    CoTaskMemFree(0LL);
    PropertyValue = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))FormatForDisplay)(
                      a5,
                      &pvar,
                      0LL,
                      &v16);
    if ( PropertyValue >= 0 )
    {
      DirectUI::Element::SetContentString(Descendent, (__int64)v16);
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (int)GetPropertyTooltip((__int64)a4, a5, (__int16 **)&pv) >= 0 )
    {
      DirectUI::Element::SetAccDesc(Descendent, (__int64)pv);
      LOBYTE(v13) = 1;
      DirectUI::Element::SetTooltip(Descendent, v13);
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v16);
    if ( PropertyValue < 0 || (PropertyValue = DirectUI::Element::Add((__int64)a3, (__int64)v14), PropertyValue < 0) )
    {
LABEL_3:
      LOBYTE(v10) = 1;
      DirectUI::Element::Destroy((__int64)v14, v10);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropertyValue;
}
