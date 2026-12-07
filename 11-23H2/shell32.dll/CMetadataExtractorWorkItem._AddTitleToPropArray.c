/*
 * XREFs of ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z
 * Callees:
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitleToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        struct IPropertyDescription *a4)
{
  int v8; // ebx
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  struct tagPROPVARIANT v11; // [rsp+38h] [rbp-21h] BYREF
  PROPDESC_VIEW_FLAGS v12; // [rsp+50h] [rbp-9h] BYREF
  struct _tagpropertykey v13; // [rsp+58h] [rbp-1h] BYREF

  v8 = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a4->lpVtbl->GetPropertyKey)(
         a4,
         &v13);
  if ( v8 >= 0 )
  {
    if ( v13.pid == 10 && IsEqualGUID(&PKEY_ItemNameDisplay, &v13) )
    {
      v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &pv);
      if ( v8 >= 0 )
      {
        ((void (__fastcall *)(struct IPropertyDescription *, PROPDESC_VIEW_FLAGS *))a4->lpVtbl->GetViewFlags)(a4, &v12);
        *(_QWORD *)&v11.vt = 31LL;
        *(_OWORD *)&v11.decVal.Lo32 = (unsigned __int64)pv;
        v8 = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &v13, &v11, (unsigned int)v12, 1);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return (unsigned int)CMetadataExtractorWorkItem::_AddToPropArray(this, a3, a4, 0LL, 0LL);
    }
  }
  return (unsigned int)v8;
}
