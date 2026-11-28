/*
 * XREFs of ??1SearchHistoryResultItem@CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x180586AAC
 * Callers:
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$0 @ 0x18058AF28 (_IndividualConflictTileElement--SetTileContent_--_1_--dtor$0.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$4 @ 0x18063A3B3 (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSearchHistorySuggestionsTask::SearchHistoryResultItem::~SearchHistoryResultItem(__int64 *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(this);
}
