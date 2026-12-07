/*
 * XREFs of ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z
 * Callers:
 *     ?_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z
 *     IItemFilter_ResolveFilters
 * Callees:
 *     ?IFilterCondition_SetCondition@@YAJPEAUIFilterCondition@@PEAUICondition@@PEAPEAU1@@Z
 *     ?SHResolveCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHResolveFilterCondition(struct IFilterCondition *a1, struct IFilterCondition **a2)
{
  const struct _GUID *v4; // rdx
  int v5; // ebx
  struct ICondition *v7; // [rsp+20h] [rbp-28h] BYREF
  struct ICondition *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a1 + 88LL))(a1, &v8);
  if ( v5 >= 0 )
  {
    v5 = SHResolveCondition(v8, v4, (void **)&v7);
    if ( v5 >= 0 )
    {
      v5 = IFilterCondition_SetCondition(a1, v7, a2);
      ((void (__fastcall *)(struct ICondition *))v7->lpVtbl->Release)(v7);
    }
    ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
