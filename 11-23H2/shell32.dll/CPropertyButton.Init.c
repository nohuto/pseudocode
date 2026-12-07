/*
 * XREFs of ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callers:
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetPropertyTooltip
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPropertyButton::Init(LPVOID *this, struct IPropertyStoreCache *a2, struct IUnknown *a3)
{
  int v6; // ebx
  struct IPropertyDescriptionRelatedPropertyInfo *v8; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v8 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPropertyDescriptionRelatedPropertyInfo **))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = CPropertyButton::_SetVerb(this, a2, v8);
    if ( v6 >= 0 )
    {
      v6 = CPropertyButton::_SetText((CPropertyButton *)this, a2, v8, a3);
      if ( v6 >= 0 )
      {
        CPropertyButton::_SetIcon((CPropertyButton *)this, a2, v8, a3);
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)GetPropertyTooltip((__int64)a2, a3, (__int16 **)&pv) >= 0 )
        {
          DirectUI::Element::SetAccDesc((__int64)this, (__int64)pv);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)v6;
}
