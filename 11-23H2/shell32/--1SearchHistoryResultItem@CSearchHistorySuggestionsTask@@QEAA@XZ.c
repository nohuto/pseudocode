/*
 * XREFs of ??1SearchHistoryResultItem@CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x1805861CC
 * Callers:
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$0 @ 0x18058A648 (_IndividualConflictTileElement--SetTileContent_--_1_--dtor$0.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$4 @ 0x180639963 (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSearchHistorySuggestionsTask::SearchHistoryResultItem::~SearchHistoryResultItem(__int64 *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(this);
}
