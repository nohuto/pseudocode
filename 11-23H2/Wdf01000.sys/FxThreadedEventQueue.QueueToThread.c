/*
 * XREFs of ?QueueToThread@FxThreadedEventQueue@@QEAAXXZ
 * Callers:
 *     ?PowerPolicyProcessEvent@FxPkgPnp@@QEAAXW4FxPowerPolicyEvent@@E@Z
 *     ?PowerProcessEvent@FxPkgPnp@@QEAAXW4FxPowerEvent@@E@Z
 *     ?ProcessEvent@FxDevicePwrRequirementMachine@@QEAAXW4FxDevicePwrRequirementEvents@@@Z
 *     ?ProcessEvent@FxWakeInterruptMachine@@QEAAXW4FxWakeInterruptEvents@@@Z
 * Callees:
 *     ?QueueToThreadWorker@FxEventQueue@@IEAAEXZ
 *     ?QueueWorkItem@FxThreadedEventQueue@@IEAAXXZ
 */

void __fastcall FxThreadedEventQueue::QueueToThread(FxThreadedEventQueue *this)
{
  if ( FxEventQueue::QueueToThreadWorker(this) )
  {
    FxThreadedEventQueue::QueueWorkItem(this);
  }
}
