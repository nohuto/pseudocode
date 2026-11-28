/*
 * XREFs of ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180047AEC
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180047A00 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEBG@Z @ 0x180047C68 (-_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription.c)
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180047CF4 (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047DE0 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CGetPropertiesWorkItem::_CachePropertyList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3)
{
  unsigned int i; // ebx
  struct IPropertyDescriptionRelatedPropertyInfo *v7; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-18h] BYREF
  struct IPropertyDescription *v9; // [rsp+40h] [rbp-10h] BYREF

  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v8) >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( !(unsigned int)CFrameWorkItem::_ShouldContinue(this) )
        break;
      v9 = 0LL;
      if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))a3->lpVtbl->GetAt)(
             a3,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v9) >= 0
        && (int)CGetPropertiesWorkItem::_CacheProperty(this, a2, v9) >= 0 )
      {
        v7 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, struct IPropertyDescriptionRelatedPropertyInfo **))v9->lpVtbl->QueryInterface)(
               v9,
               &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
               &v7) >= 0 )
        {
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7, L"System.RelatedProperty.Verb");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7, L"System.RelatedProperty.Text");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7, L"System.RelatedProperty.Icon");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v7, L"System.RelatedProperty.Tooltip");
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
      }
      if ( v9 )
        ((void (__fastcall *)(struct IPropertyDescription *))v9->lpVtbl->Release)(v9);
    }
  }
}
