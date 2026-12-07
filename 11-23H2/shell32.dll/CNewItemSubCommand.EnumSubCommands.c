/*
 * XREFs of ?EnumSubCommands@CNewItemSubCommand@@W7EAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumSubCommands@CHistoryCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 */

__int64 __fastcall CNewItemSubCommand::EnumSubCommands(__int64 a1, struct IEnumExplorerCommand **a2)
{
  return CHistoryCommand::EnumSubCommands((CHistoryCommand *)(a1 - 8), a2);
}
