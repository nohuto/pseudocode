/*
 * XREFs of ?RemoveItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDisplayNameRemapTransferSource::RemoveItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           a2);
}
