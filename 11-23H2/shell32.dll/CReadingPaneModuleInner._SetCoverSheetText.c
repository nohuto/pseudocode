/*
 * XREFs of ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z
 * Callers:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 * Callees:
 *     <none>
 */

void __fastcall CReadingPaneModuleInner::_SetCoverSheetText(CReadingPaneModuleInner *this, const unsigned __int16 *a2)
{
  DirectUI::Element::SetContentString(*((_QWORD *)this + 33), (__int64)a2);
  DirectUI::Element::SetAccName(*((_QWORD *)this + 33), (__int64)a2);
}
