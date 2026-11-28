/*
 * XREFs of IPropertyStore_SetFileTime @ 0x1803F2F7C
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1802FE4A8 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     PropVariantClear_0 @ 0x1800AB1FC (PropVariantClear_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _ConvertTimeHelper @ 0x1803F3230 (_ConvertTimeHelper.c)
 */

__int64 __fastcall IPropertyStore_SetFileTime(__int64 a1, __int64 a2, __int64 a3, __int16 a4, __int16 a5)
{
  int v6; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  memset(&pvar, 0, sizeof(pvar));
  if ( (unsigned __int8)a5 == 1 )
  {
    v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, ULONG *, _QWORD, _QWORD))ConvertTimeHelper)(
           &v9,
           a4 & 0xFF00 | 1u,
           &pvar.decVal.Lo32,
           a5 & 0xFF00 | 1u,
           *(_QWORD *)&pvar.vt);
    if ( v6 >= 0 )
    {
      pvar.vt = 64;
      goto LABEL_7;
    }
LABEL_6:
    if ( v6 < 0 )
      return (unsigned int)v6;
LABEL_7:
    v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(
           a1,
           &PKEY_DateModified,
           &pvar);
    PropVariantClear_0(&pvar);
    return (unsigned int)v6;
  }
  if ( (unsigned __int8)a5 == 3 )
  {
    v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, ULONG *, _QWORD, _QWORD))ConvertTimeHelper)(
           &v9,
           a4 & 0xFF00 | 1u,
           &pvar.decVal.Lo32,
           a5 & 0xFF00 | 3u,
           *(_QWORD *)&pvar.vt);
    if ( v6 >= 0 )
      pvar.vt = 7;
    goto LABEL_6;
  }
  return (unsigned int)-2147024809;
}
