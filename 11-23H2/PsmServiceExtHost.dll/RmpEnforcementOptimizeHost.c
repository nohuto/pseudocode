/*
 * XREFs of ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostChangeApplicationExecutionState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_APPLICATION_EXECUTION_STATE@@K@Z
 *     ?HampHostCheckEnterDependencyWorker@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckWaitForQuiesceTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAK1@Z
 *     ?HampHostComputeWaitType@@YA?AW4_HAM_HOST_WAIT_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostDesktopWindowMessageWorkerArm@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostEndQuiesceTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIssueStopRequests@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_PEND_STATE@@KKP6AKPEAU_HAM_ACTIVITY@@PEAX@Z5PEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampUtilQueryDesktopWindowCloseTimeout@@YAXPEAK@Z
 *     ?HampUtilQueryQuiesceTimeouts@@YAXPEAK0@Z
 *     ?HampWakeContextUpdateExternalApplicationState@@YAXPEAU_CEM_RC_OBJECT@@W4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 *     ?HostApplyExternalResourcePriorities@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostStateWorkerWaitForQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1_KW4_HAM_HOST_WAIT_TYPE@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostSetCommitSavings@@YAXPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpEmptyWorkerRun@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 *     ?RmpEmptyWorkerWaitForCompleteOrAbort@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementQuiescePsmApplication@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementUpdateSwapState@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpSystemChangePsmApplicationState@@YAJPEAU_RM_ACTIVITY_HOST@@W4_PSM_APPLICATION_STATE@@K@Z
 *     ?RmpSystemFreezeHostJob@@YAXPEAU_RM_ACTIVITY_HOST@@E@Z
 *     ?RmpSystemResourceTimerSet@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@_KPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall RmpEnforcementOptimizeHost(__int64 a1, int a2)
{
  char v2; // bl
  __int64 v3; // rsi
  unsigned int v5; // ebx
  void *v6; // r15
  unsigned __int64 v7; // rax
  int v8; // edx
  BOOL IsSuspendWaiter; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  struct _HAM_DEPENDENCY_GROUP *v12; // rbx
  __int64 *Value; // rax
  __int64 v14; // rcx
  int updated; // r12d
  DWORD v17; // r15d
  _QWORD *v18; // rbx
  int v19; // ebx
  int v20; // eax
  __int64 v21; // [rsp+40h] [rbp-28h]
  unsigned __int64 v22[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v24; // [rsp+B8h] [rbp+50h] BYREF
  unsigned __int64 v25; // [rsp+C0h] [rbp+58h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+C8h] [rbp+60h] BYREF

  v2 = a2;
  v3 = a1 + 64;
  if ( ((a2 - 1) & a2) == 0 && (a2 & 0x10) != 0 )
  {
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)(a1 + 64));
    RmpActivityHostSetCommitSavings((struct _RM_ACTIVITY_HOST *)a1, 1);
LABEL_4:
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v3, 0);
    return;
  }
  if ( (a2 & 0x80u) == 0 )
  {
    if ( (a2 & 0x100) != 0 )
    {
      *(_DWORD *)(a1 + 1272) |= 0x100u;
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)(a1 + 64));
      RmpReleaseGlobalLock();
      if ( (int)RmpSystemChangePsmApplicationState((_QWORD *)a1, 2, *(_BYTE *)(a1 + 656) != 0 ? 8 : 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      HampHostChangeApplicationExecutionState(v3, 2u, 1);
      RmpAcquireGlobalLock();
      HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v3, 0);
      *(_DWORD *)(a1 + 1272) &= ~0x100u;
      *(_DWORD *)(a1 + 1268) |= 0x100u;
    }
    else if ( (a2 & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 1272) |= 0x40u;
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)(a1 + 64));
      RmpReleaseGlobalLock();
      RmpSystemFreezeHostJob((struct _RM_ACTIVITY_HOST *)a1, (v2 & 0x40) != 0);
      RmpAcquireGlobalLock();
      HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v3, 0);
      *(_DWORD *)(a1 + 1272) &= ~0x40u;
      *(_DWORD *)(a1 + 1268) |= 0x40u;
    }
    else if ( (a2 & 8) != 0 )
    {
      if ( (*(_QWORD *)(a1 + 728) & 0x200000000000LL) != 0 )
      {
        *(_DWORD *)(a1 + 1268) |= 8u;
      }
      else
      {
        *(_DWORD *)(a1 + 1272) |= 8u;
        if ( HampLockTrackerId != -1 )
        {
          Value = (__int64 *)TlsGetValue(HampLockTrackerId);
          v14 = *Value;
          if ( (*Value & 2) == 0 )
          {
            NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
          }
          if ( Value[2]-- == 1 )
          {
            *Value = v14 & 0xFFFFFFFFFFFFFFFDuLL;
          }
        }
        *(_DWORD *)(v3 + 8) = 0;
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v3);
        RmpReleaseGlobalLock();
        updated = RmpEnforcementUpdateSwapState((struct _RM_ACTIVITY_HOST *)a1, 1);
        RmpAcquireGlobalLock();
        v17 = HampLockTrackerId;
        if ( HampLockTrackerId != -1 )
        {
          v18 = TlsGetValue(HampLockTrackerId);
          if ( (*(_QWORD *)TlsGetValue(v17) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
          }
          *v18 |= 2uLL;
          ++v18[2];
        }
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v3);
        *(_DWORD *)(v3 + 8) = GetCurrentThreadId();
        *(_DWORD *)(a1 + 1268) |= 8u;
        *(_DWORD *)(a1 + 1272) &= ~8u;
        if ( updated < 0 )
        {
          *(_QWORD *)(v3 + 664) |= 0x200000000000uLL;
        }
      }
    }
    else
    {
      v19 = a2 & 0x27;
      if ( (a2 & 0x27) != 0 && *(int *)(a1 + 24) >= 0 )
      {
        *(_DWORD *)(a1 + 1272) |= v19;
        NtClearEvent(*(HANDLE *)(a1 + 1328));
        if ( !*(_DWORD *)(a1 + 1344)
          || (unsigned int)RmpEmptyWorkerWaitForCompleteOrAbort((struct _RM_ACTIVITY_HOST *)a1) )
        {
          if ( *(int *)(a1 + 24) >= 0 )
          {
            RmpEmptyWorkerRun(a1, v19);
            v20 = RmpEmptyWorkerWaitForCompleteOrAbort((struct _RM_ACTIVITY_HOST *)a1);
            *(_DWORD *)(a1 + 1272) &= ~v19;
            if ( v20 )
            {
              *(_DWORD *)(a1 + 1268) |= v19;
            }
          }
        }
        else
        {
          *(_DWORD *)(a1 + 1272) &= ~v19;
        }
      }
    }
    return;
  }
  HampHostCheckWaitForQuiesceTurn((PRTL_SRWLOCK)(a1 + 64), &v24, &v23);
  if ( v24 )
  {
    return;
  }
  *(_DWORD *)(a1 + 1272) |= 0x80u;
  *(_QWORD *)(v3 + 664) = *(_QWORD *)(v3 + 664) & 0xFFFFBFFF1FFFFFFFuLL | 0x20000000;
  *(_QWORD *)(v3 + 684) = 0LL;
  HampHostIssueStopRequests(v3, 1u, 10, 0, 0, 0, 4, 0LL, v21, 0LL);
  v5 = HampHostComputeWaitType((struct _RM_HAM_ACTIVITY_HOST *)v3);
  if ( v5 < 2 || v5 - 2 > 1 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = *(void **)(v3 + 816);
  }
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v3);
  RmpReleaseGlobalLock();
  switch ( v5 )
  {
    case 0u:
      v7 = 5000LL;
      goto LABEL_21;
    case 1u:
      goto LABEL_19;
    case 2u:
    case 3u:
      HampUtilQueryDesktopWindowCloseTimeout(&v24);
LABEL_18:
      v7 = v24;
      goto LABEL_21;
    case 4u:
LABEL_19:
      HampUtilQueryQuiesceTimeouts(&v24, 0LL);
      goto LABEL_18;
  }
  v7 = 0LL;
LABEL_21:
  v25 = v7;
  v22[0] = 0LL;
  HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v3, 0);
  *(_DWORD *)(v3 + 688) = v25;
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  *(_DWORD *)(v3 + 684) = InterruptTime.QuadPart / 0x2710uLL;
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v3);
  RmpSystemResourceTimerSet((struct _RM_HAM_ACTIVITY_HOST *)v3, v25, *(void **)(v3 + 808));
  if ( *(_DWORD *)((a1 & -(__int64)(v3 != 0)) + 0x270) == 2 && !*(_BYTE *)(v3 + 592) )
  {
    HampWakeContextUpdateExternalApplicationState(*(_QWORD *)(v3 + 1064), 1);
  }
  if ( v5 == 1 )
  {
LABEL_28:
    RmpEnforcementQuiescePsmApplication((struct _RM_ACTIVITY_HOST *)a1);
    goto LABEL_29;
  }
  if ( v5 != 2 )
  {
    if ( v5 != 4 )
    {
      goto LABEL_29;
    }
    HampHostDesktopWindowMessageWorkerArm((struct _RM_HAM_ACTIVITY_HOST *)v3);
    TpWaitForWork(*(PTP_WORK *)(v3 + 648), 0);
    goto LABEL_28;
  }
  HampHostDesktopWindowMessageWorkerArm((struct _RM_HAM_ACTIVITY_HOST *)v3);
LABEL_29:
  HampHostChangeApplicationExecutionState(v3, 1u, 0);
  RmHamHostStateWorkerWaitForQuiesce(v3, &v25, v22, v6, v5);
  if ( v23 )
  {
    HampHostEndQuiesceTurn((struct _RM_HAM_ACTIVITY_HOST *)v3);
  }
  if ( (*(_BYTE *)(a1 + 1268) & 0x80) == 0 )
  {
    IsSuspendWaiter = HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)v3, v8);
    *(_DWORD *)(a1 + 1272) &= ~0x80u;
    HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)v3, IsSuspendWaiter, v10, v11);
  }
  *(_QWORD *)(v3 + 664) &= ~0x400000000000000uLL;
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v3);
  RmpReleaseGlobalLock();
  RmpAcquireGlobalLock();
  ExecutionModel::ResourceManager::HostApplyExternalResourcePriorities(
    *(ExecutionModel::ResourceManager **)(*(_QWORD *)(a1 + 48) + 3536LL),
    (struct _RM_ACTIVITY_HOST *)a1);
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 56) + 88LL));
  HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v3, 0);
  v12 = HampHostCheckEnterDependencyWorker((struct _RM_HAM_ACTIVITY_HOST *)v3);
  if ( v12 )
  {
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v3);
    RmpReleaseGlobalLock();
    HampDepGroupRunStateChangeWorker(v12);
    RmpAcquireGlobalLock();
    goto LABEL_4;
  }
}
