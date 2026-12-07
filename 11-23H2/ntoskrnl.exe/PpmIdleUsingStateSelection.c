/*
 * XREFs of PpmIdleUsingStateSelection
 * Callers:
 *     PoFxSendSystemLatencyUpdate
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopReleaseRwLock
 */

bool PpmIdleUsingStateSelection()
{
  struct _KTHREAD *CurrentThread; // rax
  bool v1; // bl
  _PPM_IDLE_STATES *IdleStates; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PpmIdlePolicyLock, 0);
  v1 = 0;
  IdleStates = KeGetCurrentPrcb()->PowerState.IdleStates;
  if ( IdleStates )
  {
    v1 = IdleStates->InterfaceVersion == 1;
  }
  PopReleaseRwLock(&PpmIdlePolicyLock);
  return v1;
}
