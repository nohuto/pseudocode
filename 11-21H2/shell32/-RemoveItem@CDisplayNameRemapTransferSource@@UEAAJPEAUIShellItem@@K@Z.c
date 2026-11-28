/*
 * XREFs of ?RemoveItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@K@Z @ 0x1802FFF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayNameRemapTransferSource::RemoveItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           a2);
}
