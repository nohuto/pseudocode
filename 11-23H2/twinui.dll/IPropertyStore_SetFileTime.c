/*
 * XREFs of IPropertyStore_SetFileTime
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z
 * Callees:
 *     _ConvertTimeHelper
 *     _guard_xfg_dispatch_icall_nop
 *     PropVariantClear_0
 */

__int64 __fastcall IPropertyStore_SetFileTime(
        struct IPropertyStore *a1,
        __int64 a2,
        FILETIME a3,
        __int16 a4,
        __int16 a5)
{
  int v6; // ebx
  VARTYPE v7; // ax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  FILETIME v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  memset(&pvar, 0, sizeof(pvar));
  if ( (unsigned __int8)a5 == 1 )
  {
    v6 = ConvertTimeHelper(&v10, a4 & 0xFF00 | 1u, &pvar.filetime, a5 & 0xFF00 | 1u);
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    v7 = 64;
  }
  else
  {
    if ( (unsigned __int8)a5 != 3 )
    {
      return (unsigned int)-2147024809;
    }
    v6 = ConvertTimeHelper(&v10, a4 & 0xFF00 | 1u, &pvar.filetime, a5 & 0xFF00 | 3u);
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    v7 = 7;
  }
  pvar.vt = v7;
  v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a1->lpVtbl->SetValue)(
         a1,
         &PKEY_DateModified,
         &pvar);
  PropVariantClear_0(&pvar);
  return (unsigned int)v6;
}
