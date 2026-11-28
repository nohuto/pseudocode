/*
 * XREFs of ?GetDisplayNameOf@CFolder2Shim@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18053ED10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder2Shim::GetDisplayNameOf(
        CFolder2Shim *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, __int64, struct _STRRET *))(**((_QWORD **)this + 3) + 88LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
