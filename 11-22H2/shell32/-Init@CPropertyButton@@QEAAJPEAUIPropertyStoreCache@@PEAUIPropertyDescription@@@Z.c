/*
 * XREFs of ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18052FAD8
 * Callers:
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18052FD58 (-_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPr.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     GetPropertyTooltip @ 0x18006285C (GetPropertyTooltip.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x180530194 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x180530478 (-_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x180530614 (-_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPropertyButton::Init(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescription *a3)
{
  int v6; // ebx
  struct IPropertyDescriptionRelatedPropertyInfo *v8; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v8 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, struct IPropertyDescriptionRelatedPropertyInfo **))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = CPropertyButton::_SetVerb(this, a2, v8);
    if ( v6 >= 0 )
    {
      v6 = CPropertyButton::_SetText(this, a2, v8, a3);
      if ( v6 >= 0 )
      {
        CPropertyButton::_SetIcon(this, a2, v8, a3);
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)GetPropertyTooltip((int)a2, a3, (__int16 **)&pv) >= 0 )
          DirectUI::Element::SetAccDesc(this, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)v6;
}
