/*
 * XREFs of ?_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMetadataExtractorWorkItem::_GetValue(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyStore *a3,
        struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int v7; // edi
  _BYTE v9[16]; // [rsp+30h] [rbp-58h] BYREF
  struct _tagpropertykey v10; // [rsp+40h] [rbp-48h] BYREF

  v10 = *a4;
  if ( !a2
    || (v7 = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, struct _tagpropertykey *, struct tagPROPVARIANT *, _BYTE *))a2->lpVtbl->GetValueAndState)(
               a2,
               &v10,
               a5,
               v9),
        v7 < 0) )
  {
    v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, struct tagPROPVARIANT *))a3->lpVtbl->GetValue)(
           a3,
           &v10,
           a5);
    if ( v7 >= 0 && a2 )
    {
      ((void (__fastcall *)(struct IPropertyStoreCache *, struct _tagpropertykey *, struct tagPROPVARIANT *, _QWORD))a2->lpVtbl->SetValueAndState)(
        a2,
        &v10,
        a5,
        0LL);
    }
  }
  return (unsigned int)v7;
}
