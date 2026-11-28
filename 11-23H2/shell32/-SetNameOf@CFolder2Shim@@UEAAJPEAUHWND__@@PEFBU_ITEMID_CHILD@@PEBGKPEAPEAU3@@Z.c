/*
 * XREFs of ?SetNameOf@CFolder2Shim@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x18053EF50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder2Shim::SetNameOf(
        CFolder2Shim *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND, const struct _ITEMID_CHILD *, const unsigned __int16 *, unsigned int, struct _ITEMID_CHILD **))(**((_QWORD **)this + 3) + 96LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4,
           a5,
           a6);
}
