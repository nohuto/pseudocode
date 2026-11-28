/*
 * XREFs of ?Invoke@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804CE780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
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
