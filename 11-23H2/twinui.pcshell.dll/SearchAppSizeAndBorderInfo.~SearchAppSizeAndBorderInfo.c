/*
 * XREFs of ??1SearchAppSizeAndBorderInfo@@QEAA@XZ
 * Callers:
 *     _SearchBoxOnTaskbarSearchAppPositioner::GetAppRectAndClippingRegion_::_1_::dtor$1
 *     _SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarAppRectAndClippingRegion_::_1_::dtor$1
 *     _UndockedSearchAppExperienceManager::PositionSearchAppWindow_::_1_::dtor$2
 * Callees:
 *     ?_Tidy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 */

void __fastcall SearchAppSizeAndBorderInfo::~SearchAppSizeAndBorderInfo(SearchAppSizeAndBorderInfo *this)
{
  std::vector<tagRECT>::_Tidy((__int64)this + 72);
}
