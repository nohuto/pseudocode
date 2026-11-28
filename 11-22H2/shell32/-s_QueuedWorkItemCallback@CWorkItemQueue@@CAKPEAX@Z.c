/*
 * XREFs of ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z @ 0x18069A1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x1801E0B5A (-Release@CWorkItemQueue@@QEAAKXZ.c)
 *     ?_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ @ 0x180699D90 (-_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ.c)
 */

__int64 __fastcall CWorkItemQueue::s_QueuedWorkItemCallback(CWorkItemQueue *this)
{
  unsigned int v2; // ebx

  v2 = CWorkItemQueue::_QueuedWorkItemCallback(this);
  CWorkItemQueue::Release(this);
  return v2;
}
