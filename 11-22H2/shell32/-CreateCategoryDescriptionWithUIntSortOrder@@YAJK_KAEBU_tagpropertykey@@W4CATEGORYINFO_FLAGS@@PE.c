/*
 * XREFs of ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z @ 0x1802D8854
 * Callers:
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802DA940 (-OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802DAAB0 (-OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802DAB70 (-OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CWrappedICategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802DAC80 (-OnGetCategoryDescription@CWrappedICategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z @ 0x1802D873C (-CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATE.c)
 */

__int64 __fastcall CreateCategoryDescriptionWithUIntSortOrder(
        int a1,
        LARGE_INTEGER a2,
        const struct _tagpropertykey *a3,
        enum CATEGORYINFO_FLAGS a4,
        struct IFilterCondition *a5,
        unsigned __int16 *a6,
        struct ICategoryDescription **a7)
{
  unsigned int v7; // ebx
  const unsigned __int16 *v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  *a7 = 0LL;
  pvar.hVal = a2;
  pvar.vt = 21;
  v7 = CreateCategoryDescriptionWithLayoutPattern(a1, &pvar, a3, CATINFO_NORMAL, a5, a6, v9, a7);
  PropVariantClear(&pvar);
  return v7;
}
