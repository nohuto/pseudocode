/*
 * XREFs of ?SHResolveFilterConditionEx@@YAJPEAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@PEAPEAU1@@Z @ 0x180568CD0
 * Callers:
 *     IItemFilter_ResolveFilters @ 0x180569354 (IItemFilter_ResolveFilters.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AEBU_GUID@@PEAPEAX@Z @ 0x180256678 (-SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AE.c)
 *     ?IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z @ 0x1802D9E78 (-IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall SHResolveFilterConditionEx(
        struct IFilterCondition *a1,
        enum STRUCTURED_QUERY_RESOLVE_OPTION a2,
        const struct _SYSTEMTIME *a3,
        struct IFilterCondition **a4)
{
  int v7; // ebx
  const struct _GUID *v8; // r9
  struct ICondition *v10; // [rsp+30h] [rbp-38h] BYREF
  struct ICondition *v11; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a1 + 88LL))(a1, &v11);
  if ( v7 >= 0 )
  {
    v7 = SHResolveConditionEx(v11, 0x80u, a3, v8, (void **)&v10);
    if ( v7 >= 0 )
    {
      v7 = IFilterCondition_SetCondition(a1, v10, a4);
      ((void (__fastcall *)(struct ICondition *))v10->lpVtbl->Release)(v10);
    }
    ((void (__fastcall *)(struct ICondition *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)v7;
}
