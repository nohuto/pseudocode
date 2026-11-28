/*
 * XREFs of ?ICategoryDescription_SetFilterCondition@@YAJPEAUICategoryDescription@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1802D9554
 * Callers:
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x1802DD1DC (-_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z @ 0x1802D7F4C (-CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATE.c)
 */

__int64 __fastcall ICategoryDescription_SetFilterCondition(
        struct ICategoryDescription *a1,
        const struct _tagpropertykey *a2,
        struct IFilterCondition *a3,
        struct ICategoryDescription **a4)
{
  int v8; // ebx
  const unsigned __int16 *v10; // [rsp+30h] [rbp-68h]
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  CATEGORYINFO_FLAGS v12; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+4Ch] [rbp-4Ch] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v13);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, CATEGORYINFO_FLAGS *))(*(_QWORD *)a1 + 48LL))(
           a1,
           &v12);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, &pv);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, PROPVARIANT *))(*(_QWORD *)a1 + 64LL))(a1, &pvar);
        if ( v8 >= 0 )
        {
          v8 = CreateCategoryDescriptionWithLayoutPattern(v13, &pvar, a2, v12, a3, (unsigned __int16 *)pv, v10, a4);
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v8;
}
