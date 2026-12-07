/*
 * XREFs of ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEBG@Z
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGetPropertiesWorkItem::_CacheRelatedProperty(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        const unsigned __int16 *a4)
{
  int v6; // ebx
  struct IPropertyDescription *v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, struct IPropertyDescription **))a3->lpVtbl->GetRelatedProperty)(
         a3,
         a4,
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = CGetPropertiesWorkItem::_CacheProperty(this, a2, v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)v6;
}
