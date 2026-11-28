/*
 * XREFs of ?OpenItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x180353F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::OpenItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, const struct _GUID *, void **))(**((_QWORD **)this + 2) + 48LL))(
           *((_QWORD *)this + 2),
           a2,
           a3,
           a4,
           a5);
}
