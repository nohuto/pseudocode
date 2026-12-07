/*
 * XREFs of ??1FxThreadedEventQueue@@QEAA@XZ
 * Callers:
 *     ??1FxPkgPnp@@MEAA@XZ
 *     ??1FxPowerPolicyMachine@@QEAA@XZ
 *     ??_GFxWakeInterruptMachine@@QEAAPEAXI@Z
 * Callees:
 *     ?Free@MxWorkItem@@QEAAXXZ
 */

void __fastcall FxThreadedEventQueue::~FxThreadedEventQueue(FxWorkItemEventQueue *this)
{
  MxWorkItem::Free(&this->m_WorkItem);
  this->m_QueueLock.m_DbgFlagIsInitialized = 0;
}
