/*
 * XREFs of PopUmpoProcessPowerMessage
 * Callers:
 *     PopUmpoProcessMessage
 * Callees:
 *     _guard_dispatch_icall
 *     PfPowerActionNotify
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopPowerAggregatorScheduleWorker
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestNotificationsBegin
 *     PopPowerRequestOverrideInitialize
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSetNewPolicyValue
 */

__int64 __fastcall PopUmpoProcessPowerMessage(__int64 a1)
{
  __int64 result; // rax
  int v2; // ebx

  switch ( *(_DWORD *)a1 )
  {
    case 4:
      result = PopSetNewPolicyValue(a1 + 8, (unsigned int)(*(_DWORD *)a1 - 4));
      if ( (int)result < 0 )
      {
        return result;
      }
      break;
    case 7:
      if ( *(_BYTE *)(a1 + 20) && *(_DWORD *)(a1 + 12) == 18 )
      {
        PfPowerActionNotify(5, 1, 0);
      }
      break;
    case 8:
      PopPowerRequestHandleRequestOverrideQueryResponse((int *)(a1 + 8), (unsigned int)(*(_DWORD *)a1 - 8));
      break;
    case 0xA:
      if ( *(_BYTE *)(a1 + 8) )
      {
        PopPowerRequestNotificationsBegin();
      }
      PopPowerRequestOverrideInitialize();
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
      PopPowerAggregatorUmpoInitialized = 1;
      PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
      PopReleaseRwLock(&PopPowerAggregatorLock);
      if ( qword_140C6B090 )
      {
        qword_140C6B090();
      }
      break;
    case 0xE:
      v2 = *(_DWORD *)(a1 + 8);
      PopAcquirePolicyLock();
      dword_140C3CD70 = v2;
      if ( byte_140C3CD91 )
      {
        PopIdleCancelAoAcDozeS4Timer(4);
        PopIdleArmAoAcDozeS4Timer();
      }
      PopReleasePolicyLock();
      break;
  }
  return 0LL;
}
