/*
 * XREFs of ?ContextSensitiveHelp@CTrackPopupBar@@WHI@EAAJH@Z @ 0x18014D090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackPopupBar::ContextSensitiveHelp(__int64 a1)
{
  return CSendToMenu::ContextSensitiveHelp((CSendToMenu *)(a1 - 120));
}
