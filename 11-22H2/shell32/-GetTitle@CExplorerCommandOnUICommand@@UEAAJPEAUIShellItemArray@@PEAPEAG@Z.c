/*
 * XREFs of ?GetTitle@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804CEAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetTitle(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, unsigned __int16 **))(**((_QWORD **)this + 5)
                                                                                          + 24LL))(
           *((_QWORD *)this + 5),
           a2,
           a3);
}
