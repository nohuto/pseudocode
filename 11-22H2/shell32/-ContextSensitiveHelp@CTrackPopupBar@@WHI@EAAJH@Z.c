/*
 * XREFs of ?ContextSensitiveHelp@CTrackPopupBar@@WHI@EAAJH@Z @ 0x1801826F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackPopupBar::ContextSensitiveHelp(__int64 a1)
{
  return CSendToMenu::ContextSensitiveHelp((CSendToMenu *)(a1 - 120));
}
