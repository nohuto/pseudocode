/*
 * XREFs of ?RmpEnforcementUnoptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostChangeApplicationExecutionState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_APPLICATION_EXECUTION_STATE@@K@Z
 *     ?HampHostEndInSwapTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIsForegroundBoostedOrPending@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostWaitForInSwapTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPdcSignalWorker@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostSetCommitSavings@@YAXPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpEnforcementUpdateSwapState@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpPowerBoostEnableDisable@@YAJPEAU_RM_SERVICE_GLOBALS@@K@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpSystemChangePsmApplicationState@@YAJPEAU_RM_ACTIVITY_HOST@@W4_PSM_APPLICATION_STATE@@K@Z
 *     ?RmpSystemFreezeHostJob@@YAXPEAU_RM_ACTIVITY_HOST@@E@Z
 *     ?RmpSystemPriorityBoostThreadBegin@@YAJXZ
 *     CempLockTrackerMarkAcquired
 *     CempLockTrackerMarkReleased
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall RmpEnforcementUnoptimizeHost(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdx
  int IsForegroundBoostedOrPending; // r15d
  int v7; // ecx
  BOOL v8; // ebp
  BOOL v9; // r14d
  int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  int ThreadInformation; // [rsp+58h] [rbp+10h] BYREF

  v2 = a1 + 64;
  if ( (a2 & 0x10) != 0 )
  {
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)(a1 + 64));
    RmpActivityHostSetCommitSavings((struct _RM_ACTIVITY_HOST *)a1, 0);
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v2, 0);
  }
  if ( (a2 & 0x27) != 0 )
  {
    *(_DWORD *)(a1 + 1268) &= ~(a2 & 0x27);
  }
  if ( (a2 & 8) != 0 )
  {
    HampHostWaitForInSwapTurn((PRTL_SRWLOCK)v2);
    if ( (*(_QWORD *)(v2 + 664) & 0x200000000000LL) == 0 )
    {
      *(_DWORD *)(a1 + 1272) |= 8u;
      IsForegroundBoostedOrPending = HampHostIsForegroundBoostedOrPending((struct _RM_HAM_ACTIVITY_HOST *)v2);
      v8 = 1;
      if ( !IsForegroundBoostedOrPending )
      {
        v7 = *(_DWORD *)(v2 + 680);
        if ( (v7 & 0x40) == 0 && (v7 & 0xEu) < 8 )
        {
          v8 = 0;
        }
      }
      CempLockTrackerMarkReleased(HampLockTrackerId, v5, 1u);
      *(_DWORD *)(v2 + 8) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v2);
      RmpReleaseGlobalLock();
      v9 = 0;
      if ( v8 )
      {
        v9 = (int)RmpPowerBoostEnableDisable(*(_RTL_SRWLOCK **)(a1 + 48), 1LL) >= 0;
      }
      if ( IsForegroundBoostedOrPending )
      {
        v10 = RmpSystemPriorityBoostThreadBegin();
      }
      else
      {
        v10 = 0;
      }
      RmpEnforcementUpdateSwapState((struct _RM_ACTIVITY_HOST *)a1, 0);
      if ( IsForegroundBoostedOrPending )
      {
        ThreadInformation = v10;
        NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadBasePriority, &ThreadInformation, 4u);
      }
      if ( v9 )
      {
        RmpPowerBoostEnableDisable(*(_RTL_SRWLOCK **)(a1 + 48), 0LL);
      }
      RmpAcquireGlobalLock();
      CempLockTrackerMarkAcquired(HampLockTrackerId, v11, 1u, 0);
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v2);
      *(_DWORD *)(v2 + 8) = GetCurrentThreadId();
      *(_DWORD *)(a1 + 1272) &= ~8u;
    }
    *(_DWORD *)(a1 + 1268) &= ~8u;
    *(_QWORD *)(v2 + 664) &= ~0x200000000000uLL;
    HampHostEndInSwapTurn((struct _RM_HAM_ACTIVITY_HOST *)v2);
  }
  if ( a2 < 0 )
  {
    v12 = *(_QWORD *)(v2 + 672);
    v13 = 1LL;
    v14 = 2LL;
    do
    {
      v12 |= v13++;
      --v14;
    }
    while ( v14 );
    *(_QWORD *)(v2 + 672) = v12;
    *(_DWORD *)(a1 + 1272) |= 0x80u;
    *(_DWORD *)(a1 + 1272) ^= (*(_DWORD *)(a1 + 1268) ^ *(_DWORD *)(a1 + 1272)) & 0x100;
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v2);
    RmpReleaseGlobalLock();
    if ( (int)RmpSystemChangePsmApplicationState((_QWORD *)a1, 0, 0LL) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    HampHostChangeApplicationExecutionState(v2, 0, 1);
    RmpAcquireGlobalLock();
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v2, 0);
    *(_DWORD *)(a1 + 1272) &= 0xFFFFFE7F;
    *(_DWORD *)(a1 + 1268) &= 0xFFFFFE7F;
    *(_QWORD *)(v2 + 664) &= 0xFFFFFFFF1FFFFFFFuLL;
    if ( (*(_BYTE *)(v2 + 672) & 0x20) != 0 )
    {
      HampPdcSignalWorker(
        (PRTL_SRWLOCK *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 792) + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                + 120)
                                    + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                       + 168),
        0);
    }
  }
  if ( (a2 & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 1272) |= 0x40u;
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v2);
    RmpReleaseGlobalLock();
    RmpSystemFreezeHostJob((struct _RM_ACTIVITY_HOST *)a1, 0);
    RmpAcquireGlobalLock();
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v2, 0);
    *(_DWORD *)(a1 + 1272) &= ~0x40u;
    *(_DWORD *)(a1 + 1268) &= ~0x40u;
  }
}
