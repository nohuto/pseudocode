/*
 * XREFs of _CShellExperienceDispatcher::Close_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall CShellExperienceDispatcher::Close_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return std::vector<PendingQueuedEvent>::~vector<PendingQueuedEvent>((__int64 *)(a2 + 32));
}
