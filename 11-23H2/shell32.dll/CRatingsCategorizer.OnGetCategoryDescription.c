/*
 * XREFs of ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRatingBucketIndex@@YAHI@Z
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YAJKAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEBG4PEAPEAUICategoryDescription@@@Z
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRatingsCategorizer::OnGetCategoryDescription(
        CRatingsCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  int FilterCondition; // ebx
  enum CATEGORYINFO_FLAGS v7; // r9d
  struct ICategoryDescription **v9; // [rsp+30h] [rbp-58h]
  struct IFilterCondition *v10; // [rsp+40h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-40h] BYREF

  FilterCondition = CRatingsCategorizer::OnGetFilterCondition(this, a2, &v10);
  if ( FilterCondition >= 0 )
  {
    if ( a2 == -10 )
    {
      FilterCondition = CreateCategoryDescriptionWithUIntSortOrder(
                          -10,
                          (LARGE_INTEGER)((*((_DWORD *)this + 36) != 1) - 1LL),
                          (const struct _tagpropertykey *)((char *)this + 24),
                          v7,
                          v10,
                          0LL,
                          a3);
    }
    else
    {
      pvar.vt = 19;
      pvar.lVal = _GetRatingBucketIndex(a2);
      FilterCondition = CreateCategoryDescriptionWithLayoutPattern(
                          a2,
                          &pvar,
                          (const struct _tagpropertykey *)((char *)this + 24),
                          CATINFO_NORMAL,
                          v10,
                          0LL,
                          (const unsigned __int16 *)v9,
                          a3);
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)FilterCondition;
}
