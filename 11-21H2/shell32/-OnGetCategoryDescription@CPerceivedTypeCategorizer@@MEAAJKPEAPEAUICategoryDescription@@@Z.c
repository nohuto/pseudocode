/*
 * XREFs of ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x18028BD70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z @ 0x180289AFC (-CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PE.c)
 *     ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x18028C060 (-OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CPerceivedTypeCategorizer::OnGetCategoryDescription(
        CPerceivedTypeCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  __int64 v4; // rdi
  signed int FilterCondition; // ebx
  unsigned __int64 v7; // r9
  LARGE_INTEGER v8; // rdx
  __int64 v9; // rax
  struct IFilterCondition *v11; // [rsp+40h] [rbp-28h] BYREF

  v4 = a2;
  FilterCondition = CPerceivedTypeCategorizer::OnGetFilterCondition(this, a2, &v11);
  if ( FilterCondition >= 0 )
  {
    v8.QuadPart = (unsigned int)v4;
    if ( (unsigned int)v4 >= 0xB )
      goto LABEL_6;
    v7 = v4 - 11;
    v9 = -1LL;
    if ( v4 - 11 >= (unsigned __int64)(unsigned int)v4 )
      v9 = v4 - 11;
    FilterCondition = v4 - 11 < (unsigned __int64)(unsigned int)v4 ? 0x80070216 : 0;
    v8.QuadPart = v9;
    if ( v7 >= (unsigned int)v4 )
LABEL_6:
      FilterCondition = CreateCategoryDescriptionWithUIntSortOrder(
                          v4,
                          v8,
                          (const struct _tagpropertykey *)((char *)this + 24),
                          (enum CATEGORYINFO_FLAGS)v7,
                          v11,
                          0LL,
                          a3);
    (*(void (__fastcall **)(struct IFilterCondition *, LARGE_INTEGER))(*(_QWORD *)v11 + 16LL))(v11, v8);
  }
  return (unsigned int)FilterCondition;
}
