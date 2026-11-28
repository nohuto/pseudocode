/*
 * XREFs of ?BindToStorage@CFolder2Shim@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A8260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder2Shim::BindToStorage(
        CFolder2Shim *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(**((_QWORD **)this + 3) + 40LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4,
           a5);
}
