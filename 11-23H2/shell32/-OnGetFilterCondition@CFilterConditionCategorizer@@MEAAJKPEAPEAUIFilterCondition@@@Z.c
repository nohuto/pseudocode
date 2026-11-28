/*
 * XREFs of ?OnGetFilterCondition@CFilterConditionCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802DA540
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterConditionCategorizer::OnGetFilterCondition(
        CFilterConditionCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3)
{
  unsigned int v3; // eax
  unsigned int v5; // r9d
  struct _DPA *v6; // rcx
  unsigned int (__fastcall ***Ptr)(PVOID, GUID *, struct IFilterCondition **); // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = -2147024809;
  v6 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v6 )
    v3 = *(_DWORD *)v6;
  if ( a2 < v3 )
  {
    Ptr = (unsigned int (__fastcall ***)(PVOID, GUID *, struct IFilterCondition **))DPA_GetPtr(v6, a2);
    return (**Ptr)(Ptr, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, a3);
  }
  return v5;
}
