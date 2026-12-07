/*
 * XREFs of ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::dtor$0
 *     _CShellExperienceDispatcher::Close_::_1_::dtor$3
 *     _CShellExperienceDispatcher::CShellExperienceDispatcher_::_1_::dtor$3
 * Callees:
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ
 */

// attributes: thunk
__int64 __fastcall std::vector<PendingQueuedEvent>::~vector<PendingQueuedEvent>(__int64 *a1)
{
  return std::vector<PendingQueuedEvent>::_Tidy(a1);
}
