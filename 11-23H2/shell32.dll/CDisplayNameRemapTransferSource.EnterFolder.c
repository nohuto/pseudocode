/*
 * XREFs of ?EnterFolder@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDisplayNameRemapTransferSource::EnterFolder(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 2) + 112LL))(
           *((_QWORD *)this + 2),
           a2);
}
