/*
 * XREFs of ??_GFxWakeInterruptMachine@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPoxInterface@@QEAA@XZ
 *     ?CreateDevicePowerRequirementMachine@FxPoxInterface@@QEAAJXZ
 *     ?CreateWakeInterruptMachine@FxInterrupt@@QEAAJXZ
 *     ?DeleteObject@FxInterrupt@@UEAAXXZ
 * Callees:
 *     ?Free@MxWorkItem@@QEAAXXZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxDevicePwrRequirementMachine *__fastcall FxWakeInterruptMachine::`scalar deleting destructor'(
        FxDevicePwrRequirementMachine *this)
{
  MxWorkItem::Free(&this->m_WorkItem);
  this->m_QueueLock.m_DbgFlagIsInitialized = 0;
  FxPoolFree((FX_POOL_TRACKER *)this);
  return this;
}
