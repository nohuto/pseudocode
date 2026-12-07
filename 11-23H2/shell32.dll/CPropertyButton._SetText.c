/*
 * XREFs of ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetPropertyValue
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPropertyButton::_SetText(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        struct IUnknown *a4)
{
  int PropertyValue; // ebx
  struct IUnknown *v8; // rbx
  ULONG (__stdcall *AddRef)(IUnknown *); // rdi
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  struct IUnknown *v13; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v13 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, struct IUnknown **))a3->lpVtbl->GetRelatedProperty)(
         a3,
         L"System.RelatedProperty.Text",
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v13) < 0 )
  {
    ATL::AtlComPtrAssign(&v13, a4);
  }
  memset(&pvar, 0, sizeof(pvar));
  PropertyValue = GetPropertyValue((__int64)a2, (__int64)v13, (__int64)&pvar);
  if ( PropertyValue >= 0 )
  {
    pv = 0LL;
    v8 = v13;
    AddRef = v13->lpVtbl[7].AddRef;
    CoTaskMemFree(0LL);
    PropertyValue = ((__int64 (__fastcall *)(struct IUnknown *, PROPVARIANT *, _QWORD, LPVOID *))AddRef)(
                      v8,
                      &pvar,
                      0LL,
                      &pv);
    if ( PropertyValue >= 0 )
    {
      v10 = StrToID((__int64)L"PropertyText");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v10);
      PropertyValue = DirectUI::Element::SetContentString(Descendent, (__int64)pv);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = DirectUI::Element::SetAccName((__int64)this, (__int64)pv);
      }
    }
    CoTaskMemFree(pv);
  }
  PropVariantClear(&pvar);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  return (unsigned int)PropertyValue;
}
