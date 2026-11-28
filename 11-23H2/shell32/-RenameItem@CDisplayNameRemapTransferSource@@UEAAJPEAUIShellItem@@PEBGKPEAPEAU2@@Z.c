/*
 * XREFs of ?RenameItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180353D10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::RenameItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, const unsigned __int16 *))(**((_QWORD **)this + 2)
                                                                                          + 80LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
