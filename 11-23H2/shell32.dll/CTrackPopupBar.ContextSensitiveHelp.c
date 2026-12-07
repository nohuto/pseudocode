/*
 * XREFs of ?ContextSensitiveHelp@CTrackPopupBar@@WHI@EAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContextSensitiveHelp@CSendToMenu@@UEAAJH@Z
 */

__int64 __fastcall CTrackPopupBar::ContextSensitiveHelp(__int64 a1)
{
  return CSendToMenu::ContextSensitiveHelp((CSendToMenu *)(a1 - 120));
}
