/*
 * XREFs of ?GetIcon@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIcon@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 */

__int64 __fastcall CNewItemSubCommand::GetIcon(__int64 a1, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CHistoryCommand::GetIcon((CHistoryCommand *)(a1 - 8), a2, a3);
}
