/*
 * XREFs of ?Release@CCopyMoveToMenuCommand@@WBA@EAAKXZ @ 0x1801393E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCopyMoveToMenuCommand::Release(__int64 a1)
{
  return CLibraryBaseRibbonCommand::Release((CLibraryBaseRibbonCommand *)(a1 - 16));
}
