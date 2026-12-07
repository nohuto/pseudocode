/*
 * XREFs of PopFxQueueWorkOrder
 * Callers:
 *     PoFxCompleteDevicePowerNotRequired
 *     PopFxIdleComponent
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxIssueDirectedPowerTransition
 * Callees:
 *     PopFxAddRefDevice
 *     PopFxQueueWorkItem
 */

char __fastcall PopFxQueueWorkOrder(__int64 a1, ULONG_PTR a2)
{
  void *v2; // rdi
  signed __int32 v4; // eax

  v2 = &PopFxSystemWorkPool;
  if ( (*(_DWORD *)(a2 + 824) & 0x1000) != 0 )
  {
    v2 = &PopFxNoFaultSystemWorkPool;
  }
  v4 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
  if ( v4 == 1 )
  {
    PopFxAddRefDevice(a2);
    LOBYTE(v4) = PopFxQueueWorkItem((__int64)v2, (__int64 *)a1);
  }
  return v4;
}
