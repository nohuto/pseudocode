/*
 * XREFs of PpmQueryPlatformStateResidency
 * Callers:
 *     PopCalculateIdleInformation
 *     PopQueryBootSessionStandbyActivationInfo
 *     PpmQueryDripsResidency
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockSharedEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopReleaseRwLock
 */

__int64 __fastcall PpmQueryPlatformStateResidency(unsigned int a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  unsigned int v4; // ebp
  _DWORD *Pool2; // rax
  _QWORD *v6; // rdi
  struct _KTHREAD *CurrentThread; // rax
  _PPM_IDLE_STATES *IdleStates; // rcx

  v1 = -1LL;
  v2 = a1;
  if ( PpmPlatformStates )
  {
    if ( *(_QWORD *)(PpmPlatformStates + 40) )
    {
      v4 = *(_DWORD *)PpmPlatformStates;
      if ( a1 != -1 && a1 < v4 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v4 + 8, 'iMPP');
        v6 = Pool2;
        if ( Pool2 )
        {
          *Pool2 = v4;
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          ExAcquirePushLockSharedEx(&PpmIdlePolicyLock, 0);
          IdleStates = KeGetCurrentPrcb()->PowerState.IdleStates;
          if ( IdleStates
            && (*(int (__fastcall **)(void *, _QWORD *))(PpmPlatformStates + 40))(IdleStates->PrepareInfo.Context, v6) >= 0 )
          {
            v1 = v6[2 * v2 + 1];
          }
          PopReleaseRwLock(&PpmIdlePolicyLock);
          ExFreePoolWithTag(v6, 'iMPP');
        }
      }
    }
  }
  return v1;
}
