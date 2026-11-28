/*
 * XREFs of ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z @ 0x18001BF54
 * Callers:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x18001BC5C (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CReadingPaneModuleInner::_SetCoverSheetText(DirectUI::Element **this, const unsigned __int16 *a2)
{
  DirectUI::Element::SetContentString(this[33], a2);
  DirectUI::Element::SetAccName(this[33], a2);
}
