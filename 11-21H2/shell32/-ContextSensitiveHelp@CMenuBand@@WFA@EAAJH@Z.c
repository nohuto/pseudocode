/*
 * XREFs of ?ContextSensitiveHelp@CMenuBand@@WFA@EAAJH@Z @ 0x18014D7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::ContextSensitiveHelp(__int64 a1)
{
  return CSendToMenu::ContextSensitiveHelp((CSendToMenu *)(a1 - 80));
}
