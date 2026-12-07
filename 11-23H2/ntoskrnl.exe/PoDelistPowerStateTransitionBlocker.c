/*
 * XREFs of PoDelistPowerStateTransitionBlocker
 * Callers:
 *     ExSwapinWorkerThreads
 *     PnpPowerStateTransitionWatchdogPopRecord
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PopInitSystemSleeperThread
 *     PopIssueActionRequest
 *     PopManageTransitionRecordRequest
 *     PopTransitionSystemPowerStateEx
 *     PopUmpoSendPowerMessage
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     ObfDereferenceObject
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 PoDelistPowerStateTransitionBlocker()
{
  unsigned int v0; // edi
  __int64 v1; // rbx

  v0 = 0;
  if ( (unsigned int)(dword_140C3D2A4 - 1) <= 1 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&xmmword_140C3E6A8);
    if ( (unsigned int)dword_140C3E6A0 >= 0x40 )
    {
      v0 = -1073741801;
    }
    else
    {
      v1 = 5LL * (unsigned int)dword_140C3E6A0;
      ObfDereferenceObject(PopStateTransitonBlameStack[5 * (unsigned int)dword_140C3E6A0 + 1]);
      ObfDereferenceObject(PopStateTransitonBlameStack[v1]);
      *(_OWORD *)&PopStateTransitonBlameStack[v1] = 0LL;
      *(_OWORD *)&PopStateTransitonBlameStack[v1 + 2] = 0LL;
      PopStateTransitonBlameStack[v1 + 4] = 0LL;
      --dword_140C3E6A0;
    }
    PopReleaseRwLock(&xmmword_140C3E6A8);
  }
  else
  {
    return (unsigned int)-1073741101;
  }
  return v0;
}
