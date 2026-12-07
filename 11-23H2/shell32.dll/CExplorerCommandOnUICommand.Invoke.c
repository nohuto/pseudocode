/*
 * XREFs of ?Invoke@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExplorerCommandOnUICommand::Invoke(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, struct IBindCtx *))(**((_QWORD **)this + 5) + 64LL))(
           *((_QWORD *)this + 5),
           a2,
           a3);
}
