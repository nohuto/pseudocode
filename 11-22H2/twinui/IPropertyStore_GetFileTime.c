/*
 * XREFs of IPropertyStore_GetFileTime @ 0x1803F5A4C
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1802F4AB8 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     PropVariantClear_0 @ 0x18009CE36 (PropVariantClear_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetFileTime(__int64 a1, __int64 a2, __int64 a3, FILETIME *a4)
{
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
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
