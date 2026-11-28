/*
 * XREFs of ?OnGetCategoryDescription@CWrappedICategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802DA490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z @ 0x1802D8064 (-CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PE.c)
 */

__int64 __fastcall CWrappedICategorizer::OnGetCategoryDescription(
        CWrappedICategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  __int64 result; // rax
  enum CATEGORYINFO_FLAGS v7; // r9d
  _BYTE v8[4]; // [rsp+40h] [rbp-238h] BYREF
  unsigned __int16 v9[262]; // [rsp+44h] [rbp-234h] BYREF

  memset_0(v8, 0, 0x20CuLL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 19) + 40LL))(
             *((_QWORD *)this + 19),
             a2,
             v8);
  if ( (int)result >= 0 )
    return CreateCategoryDescriptionWithUIntSortOrder(
             a2,
             (LARGE_INTEGER)a2,
             (const struct _tagpropertykey *)((char *)this + 24),
             v7,
             0LL,
             v9,
             a3);
  return result;
}
