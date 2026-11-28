/*
 * XREFs of ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180511B68
 * Callers:
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180511278 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180511A18 (-_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUI.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x180512334 (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x1805125FC (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801CCD30 (-_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpr.c)
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x1805111AC (-_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVAR.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3,
        struct IPropertyStoreCache *a4,
        int *a5)
{
  int Value; // ebx
  CMetadataExtractorWorkItem *v10; // rcx
  int v11; // edi
  struct _tagpropertykey v13; // [rsp+30h] [rbp-61h] BYREF
  __int64 v14; // [rsp+50h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v16[4]; // [rsp+60h] [rbp-31h] BYREF
  enum PROPDESC_VIEW_FLAGS v17; // [rsp+64h] [rbp-2Dh] BYREF
  struct _tagpropertykey v18; // [rsp+68h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-11h] BYREF

  Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))a3->lpVtbl->GetViewFlags)(
            a3,
            &v17);
  if ( Value >= 0 )
  {
    Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a3->lpVtbl->GetPropertyKey)(
              a3,
              &v18);
    if ( Value >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v13 = v18;
      Value = CMetadataExtractorWorkItem::_GetValue(v10, a4, a2, &v13, &pvar);
      if ( Value >= 0 )
      {
        Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a3->lpVtbl->FormatForDisplay)(
                  a3,
                  &pvar,
                  0LL,
                  &pv);
        if ( Value >= 0 )
        {
          if ( *((_DWORD *)this + 29) == 1
            || (((void (__fastcall *)(struct IPropertyDescription *, __int64, _BYTE *))a3->lpVtbl->GetTypeFlags)(
                  a3,
                  2LL,
                  v16),
                (v16[0] & 2) != 0) )
          {
            v11 = 1;
          }
          else
          {
            v11 = 0;
            if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                   a2,
                   &GUID_c8e2d566_186e_4d49_bf41_6909ead56acc,
                   &v14) >= 0 )
            {
              LOBYTE(v11) = (*(unsigned int (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v14 + 24LL))(
                              v14,
                              &v18) != 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          if ( !*(_WORD *)pv && (v11 || (v17 & 0x20) != 0) )
          {
            Value = -2147024809;
          }
          else
          {
            Value = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &v18, &pvar, (unsigned int)v17, v11);
            if ( a5 && !v11 )
              *a5 = 1;
          }
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)Value;
}
