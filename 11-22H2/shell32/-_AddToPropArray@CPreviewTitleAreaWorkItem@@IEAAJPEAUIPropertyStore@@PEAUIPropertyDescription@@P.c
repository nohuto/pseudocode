/*
 * XREFs of ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x180515EB8
 * Callers:
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x180515774 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 *     ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180515D80 (-_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIP.c)
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x1805161FC (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801CC8C0 (-_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpr.c)
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z @ 0x1805156AC (-_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3,
        struct IPropertyStoreCache *a4)
{
  int Value; // ebx
  CMetadataExtractorWorkItem *v9; // rcx
  void *v10; // rcx
  int v11; // eax
  struct _tagpropertykey v13; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  enum PROPDESC_VIEW_FLAGS v15; // [rsp+58h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-19h] BYREF
  struct _tagpropertykey v17; // [rsp+78h] [rbp-1h] BYREF

  Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))a3->lpVtbl->GetViewFlags)(
            a3,
            &v15);
  if ( Value >= 0 )
  {
    Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a3->lpVtbl->GetPropertyKey)(
              a3,
              &v17);
    if ( Value >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v13 = v17;
      Value = CMetadataExtractorWorkItem::_GetValue(v9, a4, a2, &v13, &pvar);
      if ( Value >= 0 )
      {
        Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a3->lpVtbl->FormatForDisplay)(
                  a3,
                  &pvar,
                  0LL,
                  &pv);
        if ( Value >= 0 )
        {
          v10 = pv;
          if ( *(_WORD *)pv )
          {
            v11 = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(this, &v17, &pvar, (unsigned int)v15);
            v10 = pv;
            Value = v11;
          }
          else
          {
            Value = -2147024809;
          }
          CoTaskMemFree(v10);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)Value;
}
