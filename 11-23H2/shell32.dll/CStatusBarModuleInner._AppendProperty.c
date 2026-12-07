/*
 * XREFs of ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?_HasDrawControl@CStatusBarModuleInner@@AEAAHPEAUIPropertyDescription@@@Z
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStatusBarModuleInner::_AppendProperty(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  CStatusBarModuleInner *v9; // rcx
  int appended; // ebx
  struct IUnknown *v13; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v16; // [rsp+58h] [rbp-28h] BYREF

  if ( CStatusBarModuleInner::_HasDrawControl(this, a5) )
  {
    appended = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a5->lpVtbl->GetPropertyKey)(
                 a5,
                 &v16);
    if ( appended >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      appended = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))a4->lpVtbl->GetValueAndState)(
                   a4,
                   &v16,
                   &pvar,
                   v14);
      if ( appended >= 0 )
      {
        v13 = 0LL;
        appended = CreatePropertyValue(&pvar, &v16, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v13);
        if ( appended >= 0 )
        {
          appended = CStatusBarModuleInner::_AppendPropertyField(this, a2, a3, a5, v13);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
      }
      PropVariantClear(&pvar);
    }
  }
  else if ( CStatusBarModuleInner::_IsButtonProperty(v9, a4, a5) )
  {
    return (unsigned int)CStatusBarModuleInner::_AppendButtonField(this, a2, a3, a4, a5);
  }
  else
  {
    return (unsigned int)CStatusBarModuleInner::_AppendStaticTextPropertyField(this, a2, a3, a4, a5);
  }
  return (unsigned int)appended;
}
