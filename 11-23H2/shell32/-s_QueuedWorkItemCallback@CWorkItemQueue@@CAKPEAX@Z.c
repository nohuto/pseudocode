/*
 * XREFs of ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z @ 0x180699760
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x1801E0FCA (-Release@CWorkItemQueue@@QEAAKXZ.c)
 *     ?_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ @ 0x180699350 (-_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ.c)
 */

__int64 __fastcall CWorkItemQueue::s_QueuedWorkItemCallback(CWorkItemQueue *this)
{
  unsigned int v2; // ebx

  v2 = CWorkItemQueue::_QueuedWorkItemCallback(this);
  CWorkItemQueue::Release(this);
  return v2;
}
