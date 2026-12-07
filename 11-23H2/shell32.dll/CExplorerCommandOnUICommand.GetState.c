/*
 * XREFs of ?GetState@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
