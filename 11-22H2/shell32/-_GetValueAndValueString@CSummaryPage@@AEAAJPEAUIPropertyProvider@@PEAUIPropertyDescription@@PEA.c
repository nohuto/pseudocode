/*
 * XREFs of ?_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEAPEAUIPropertyValue@@PEAPEAG@Z @ 0x180426CBC
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x1804263C4 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180015EE4 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSummaryPage::_GetValueAndValueString(
        CSummaryPage *this,
        struct IPropertyProvider *a2,
        struct IPropertyDescription *a3,
        IUnknown **a4,
        unsigned __int16 **a5)
{
  int PropVariant; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp-20h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  PropVariant = ((__int64 (__fastcall *)(struct IPropertyDescription *, _BYTE *))a3->lpVtbl->GetPropertyKey)(a3, v12);
  if ( PropVariant >= 0 )
  {
    PropVariant = (*(__int64 (__fastcall **)(struct IPropertyProvider *, _BYTE *, GUID *, IUnknown **))(*(_QWORD *)a2 + 64LL))(
                    a2,
                    v12,
                    &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                    &punk);
    if ( PropVariant >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      PropVariant = IUnknown_GetPropVariant(punk, &pvar);
      if ( PropVariant >= 0 )
      {
        PropVariant = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, unsigned __int16 **))a3->lpVtbl->FormatForDisplay)(
                        a3,
                        &pvar,
                        0LL,
                        a5);
        if ( PropVariant >= 0 )
          IUnknown_Set(a4, punk);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)PropVariant;
}
