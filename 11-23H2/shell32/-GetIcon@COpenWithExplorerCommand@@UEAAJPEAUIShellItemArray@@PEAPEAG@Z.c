/*
 * XREFs of ?GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030B400
 * Callers:
 *     <none>
 * Callees:
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z @ 0x18010DF30 (-IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A9A20 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::GetIcon(
        COpenWithExplorerCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  *a3 = 0LL;
  if ( FileExplorerContextMenu::IsContextMenuPresenterAvailable(*((IUnknown **)this - 1), (struct IUnknown *)a2) )
    return 2147500037LL;
  else
    return COpenCommand::GetIcon(this, a2, a3);
}
