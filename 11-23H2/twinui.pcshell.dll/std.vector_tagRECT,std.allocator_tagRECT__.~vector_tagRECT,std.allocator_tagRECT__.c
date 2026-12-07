/*
 * XREFs of ??1?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CShellSnapComponent::OnWindowArrangementEvent_::_1_::dtor$4
 *     _WindowRelativePositioning::GetAdjacentPosition_::_1_::dtor$2
 * Callees:
 *     ?_Tidy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<tagRECT>::~vector<tagRECT>(__int64 a1)
{
  std::vector<tagRECT>::_Tidy(a1);
}
