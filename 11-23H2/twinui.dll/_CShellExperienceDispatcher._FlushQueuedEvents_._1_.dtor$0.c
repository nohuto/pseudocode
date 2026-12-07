/*
 * XREFs of _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::vector<PendingQueuedEvent>::~vector<PendingQueuedEvent>((__int64 *)(a2 + 96));
}
