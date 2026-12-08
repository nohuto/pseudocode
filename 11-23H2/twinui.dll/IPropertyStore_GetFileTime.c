/*
 * XREFs of IPropertyStore_GetFileTime
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     PropVariantClear_0
 */

__int64 __fastcall IPropertyStore_GetFileTime(struct IPropertyStore *a1, __int64 a2, __int64 a3, FILETIME *a4)
{
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v5 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a1->lpVtbl->GetValue)(
         a1,
         &PKEY_DateModified,
         &propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToFileTime(&propvar, 0, a4);
    PropVariantClear_0(&propvar);
  }
  return (unsigned int)v5;
}
