/*
 * XREFs of ?GetState@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804CEAB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetState(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, __int64, unsigned int *))(**((_QWORD **)this + 5)
                                                                                              + 56LL))(
           *((_QWORD *)this + 5),
           a2,
           a3,
           a4);
}
