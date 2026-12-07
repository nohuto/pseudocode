/*
 * XREFs of ?CheckTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 * Callers:
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?ProcessAcknowledgedRequests@FxIoQueue@@QEAAXPEAVFxRequest@@PEAE@Z
 *     ?Requeue@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 * Callees:
 *     ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 */

void __fastcall FxIoQueue::CheckTransitionFromEmpty(FxIoQueue *this)
{
  if ( this->m_Queue.m_RequestCount == 1 || this->m_ForceTransitionFromEmptyWhenAddingNewRequest )
  {
    FxIoQueue::SetTransitionFromEmpty(this);
  }
}
