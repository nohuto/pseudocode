/*
 * XREFs of ?GetTitle@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     GetRealDisplayName
 */

__int64 __fastcall CLibraryLocationCommand::GetTitle(
        struct IShellItem **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return GetRealDisplayName(this[4], a3);
}
