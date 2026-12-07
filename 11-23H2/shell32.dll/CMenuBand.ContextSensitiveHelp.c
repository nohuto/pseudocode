/*
 * XREFs of ?ContextSensitiveHelp@CMenuBand@@WFA@EAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContextSensitiveHelp@CSendToMenu@@UEAAJH@Z
 */

__int64 __fastcall CMenuBand::ContextSensitiveHelp(__int64 a1)
{
  return CSendToMenu::ContextSensitiveHelp((CSendToMenu *)(a1 - 80));
}
