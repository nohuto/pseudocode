/*
 * XREFs of ?_PowerPolicyProcessEventInner@FxPkgPnp@@KAXPEAV1@PEAUFxPostProcessInfo@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerPolicyProcessEventInner@FxPkgPnp@@IEAAXPEAUFxPostProcessInfo@@@Z
 */

void __fastcall FxPkgPnp::_PowerPolicyProcessEventInner(FxPkgPnp *This, FxPostProcessInfo *Info, void *Context)
{
  FxWaitLockInternal *p_m_StateMachineLock; // rbx

  p_m_StateMachineLock = &This->m_PowerPolicyMachine.m_StateMachineLock;
  KeEnterCriticalRegion();
  if ( KeWaitForSingleObject(p_m_StateMachineLock, Executive, 0, 0, 0LL) == STATUS_TIMEOUT )
  {
    KeLeaveCriticalRegion();
  }
  else
  {
    p_m_StateMachineLock->m_OwningThread = KeGetCurrentThread();
  }
  FxPkgPnp::PowerPolicyProcessEventInner(This, Info);
  p_m_StateMachineLock->m_OwningThread = 0LL;
  KeSetEvent(&p_m_StateMachineLock->m_Event.m_Event, 0, 0);
  KeLeaveCriticalRegion();
}
