/*
 * XREFs of ?GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802B3D30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180167810 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     _anonymous_namespace_::IsContextMenuPresenterAvailable @ 0x1802B5EC8 (_anonymous_namespace_--IsContextMenuPresenterAvailable.c)
 */

__int64 __fastcall COpenWithExplorerCommand::GetIcon(
        COpenWithExplorerCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  *a3 = 0LL;
  if ( (unsigned __int8)anonymous_namespace_::IsContextMenuPresenterAvailable(*((IUnknown **)this - 1)) )
    return 2147500037LL;
  else
    return COpenCommand::GetIcon(this, a2, a3);
}
