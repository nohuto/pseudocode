/*
 * XREFs of PopBatteryAdd
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopBatteryWaitTag
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopResetCurrentPolicies
 */

void __fastcall PopBatteryAdd(__int64 a1)
{
  KeInitializeEvent((PRKEVENT)(a1 + 80), SynchronizationEvent, 0);
  if ( ++dword_140C3CEF0 == 1 )
  {
    PopAcquirePolicyLock();
    if ( byte_140C3DABE != 1 )
    {
      byte_140C3DABE = 1;
      PopResetCurrentPolicies();
    }
    PopReleasePolicyLock();
    _m_prefetchw(&PopCadLoadReason);
    if ( !_InterlockedOr(&PopCadLoadReason, 1u) )
    {
      ExQueueWorkItem(&PopCadTriggerDriverLoadWorkItem, DelayedWorkQueue);
    }
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCB);
  byte_140C3CEF8 = 1;
  PopBatteryWaitTag(a1);
  PopBatteryQueueWork(8u);
  PopReleaseRwLock(&PopCB);
}
