/*
 * XREFs of ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z
 * Callers:
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z
 *     ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z
 *     ?OnGetCategoryDescription@CWrappedICategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z
 * Callees:
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z
 *     __security_check_cookie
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
