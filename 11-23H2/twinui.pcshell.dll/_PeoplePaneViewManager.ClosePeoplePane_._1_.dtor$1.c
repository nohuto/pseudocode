/*
 * XREFs of _PeoplePaneViewManager::ClosePeoplePane_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall PeoplePaneViewManager::ClosePeoplePane_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<std::shared_ptr<PeoplePaneViewInfo>>::~vector<std::shared_ptr<PeoplePaneViewInfo>>(a2 + 48);
}
