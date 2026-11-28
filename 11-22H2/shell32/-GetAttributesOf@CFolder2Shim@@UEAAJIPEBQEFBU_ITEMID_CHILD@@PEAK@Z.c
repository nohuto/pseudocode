/*
 * XREFs of ?GetAttributesOf@CFolder2Shim@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18053F1B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder2Shim::GetAttributesOf(
        CFolder2Shim *this,
        __int64 a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, const struct _ITEMID_CHILD *const *, unsigned int *))(**((_QWORD **)this + 3) + 72LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
