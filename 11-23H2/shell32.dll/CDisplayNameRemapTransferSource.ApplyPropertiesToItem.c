/*
 * XREFs of ?ApplyPropertiesToItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDisplayNameRemapTransferSource::ApplyPropertiesToItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem **))(**((_QWORD **)this + 2) + 96LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
