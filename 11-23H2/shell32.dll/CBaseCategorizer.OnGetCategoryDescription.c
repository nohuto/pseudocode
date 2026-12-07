/*
 * XREFs of ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z
 * Callers:
 *     ?OnGetCategoryDescription@CDetailCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z
 * Callees:
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBaseCategorizer::OnGetCategoryDescription(
        CBaseCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  __int64 v3; // rsi
  int v6; // eax
  enum CATEGORYINFO_FLAGS v7; // r9d
  __int64 v8; // rdx
  unsigned int CategoryDescriptionWithUIntSortOrder; // ebx
  struct IFilterCondition *v11; // [rsp+40h] [rbp-28h] BYREF

  v3 = a2;
  if ( a2 == -10 )
  {
    v6 = CBaseCategorizer::CreateUnspecifiedFilter(this, 0LL, &v11);
    v8 = (*((_DWORD *)this + 36) != 1) - 1LL;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(CBaseCategorizer *, _QWORD, struct IFilterCondition **))(*(_QWORD *)this + 56LL))(
           this,
           a2,
           &v11);
    v8 = v3;
  }
  CategoryDescriptionWithUIntSortOrder = v6;
  if ( v6 >= 0 )
  {
    CategoryDescriptionWithUIntSortOrder = CreateCategoryDescriptionWithUIntSortOrder(
                                             v3,
                                             (LARGE_INTEGER)v8,
                                             (const struct _tagpropertykey *)((char *)this + 24),
                                             v7,
                                             v11,
                                             0LL,
                                             a3);
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return CategoryDescriptionWithUIntSortOrder;
}
