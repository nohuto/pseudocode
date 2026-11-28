/*
 * XREFs of ?GetAt@CFilterCondition@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18031FF00
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18008F5D0 (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterCondition::GetAt(HDPA *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ***Ptr)(PVOID, const struct _GUID *, void **); // rax

  Ptr = (__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))g_pfn_DPA_GetPtr(this[8], a2);
  if ( Ptr )
    return (**Ptr)(Ptr, a3, a4);
  else
    return 2147500037LL;
}
