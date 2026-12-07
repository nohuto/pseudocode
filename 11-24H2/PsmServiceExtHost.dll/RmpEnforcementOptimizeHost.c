/*
 * XREFs of ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampActRequestStopEx@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_TERMINATE_REASON@@KPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppCommitStateSummary@@YAXPEAU_HAM_APPLICATION@@PEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostCheckEnterDependencyWorker@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckWaitForQuiesceTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAK1@Z
 *     ?HampHostComputeWaitType@@YA?AW4_HAM_HOST_WAIT_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostDesktopWindowMessageWorkerArm@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostEndQuiesceTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampUtilQueryDesktopWindowCloseTimeout@@YAXPEAK@Z
 *     ?HampUtilQueryQuiesceTimeouts@@YAXPEAK0@Z
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextUpdateExternalApplicationState@@YAXPEAU_CEM_RC_OBJECT@@W4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 *     ?HostApplyExternalResourcePriorities@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?ResourceTimerSet@ModernResourceEnforcer@@QEAAJPEAX_KK@Z
 *     ?RmAcquireEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostActOnProcesses@@YAJPEAU_RM_ACTIVITY_HOST@@KKP6AJ0PEAXK1@Z1@Z
 *     ?RmHamHostStateWorkerWaitForQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1_KW4_HAM_HOST_WAIT_TYPE@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpEmptyWorkerRun@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 *     ?RmpEmptyWorkerWaitForCompleteOrAbort@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementHaltPsmApplication@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementQuiescePsmApplication@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementUpdateSwapState@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpSystemFreezeHostJob@@YAXPEAU_RM_ACTIVITY_HOST@@E@Z
 *     ?RmReleaseEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempLockAcquireExclusive
 *     CempQueryUnbiasedInterruptTimeMs64
 */

void __fastcall RmpEnforcementOptimizeHost(__int64 a1, int a2)
{
  char v2; // bl
  unsigned int v4; // r14d
  __int64 v5; // rsi
  int updated; // ebx
  __int64 *Value; // rax
  __int64 v8; // rcx
  bool v9; // zf
  unsigned int v10; // edx
  DWORD v11; // edi
  _QWORD *v12; // rbx
  unsigned __int64 v13; // rax
  struct _HAM_ACTIVITY *FirstActivity; // rbx
  __int64 v15; // rcx
  unsigned int v16; // eax
  int v17; // r12d
  unsigned __int64 v18; // rax
  DWORD v19; // r14d
  _QWORD *v20; // rbx
  int UnbiasedInterruptTimeMs64; // eax
  DWORD v22; // ecx
  __int64 *v23; // rax
  __int64 v24; // rcx
  void *v25; // rbx
  unsigned __int64 v26; // r13
  __int64 v27; // rbx
  char v28; // al
  _RTL_SRWLOCK *v29; // rbx
  char v30; // r14
  _RTL_SRWLOCK *v31; // rdx
  _DWORD *v32; // r8
  int v33; // ecx
  int v34; // ecx
  DWORD v35; // r14d
  _QWORD *v36; // rbx
  struct _HAM_DEPENDENCY_GROUP *v37; // rbx
  int v38; // ebx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // eax
  _RTL_SRWLOCK *v42; // rbx
  char v43; // r14
  _RTL_SRWLOCK *v44; // rcx
  _DWORD *v45; // rdx
  int v46; // eax
  int IsSuspendWaiter; // eax
  __int64 v48; // r8
  __int64 v49; // r9
  ModernResourceEnforcer *v50; // [rsp+40h] [rbp-18h]
  unsigned __int64 v51; // [rsp+48h] [rbp-10h] BYREF
  void *v52; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v53; // [rsp+A8h] [rbp+50h] BYREF
  unsigned int v54; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int64 v55; // [rsp+B8h] [rbp+60h] BYREF

  v53 = 0;
  v2 = a2;
  v55 = 0LL;
  v51 = 0LL;
  v4 = 0;
  LODWORD(v52) = 0;
  v5 = a1 + 64;
  v54 = 0;
  if ( ((a2 - 1) & a2) == 0 && (a2 & 0x10) != 0 )
  {
    if ( HampLockTrackerId != -1 )
    {
      Value = (__int64 *)TlsGetValue(HampLockTrackerId);
      v8 = *Value;
      if ( (*Value & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v9 = Value[2]-- == 1;
      if ( v9 )
      {
        *Value = v8 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    *(_DWORD *)(v5 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v5);
    v53 = 1;
    RmHamHostActOnProcesses((struct _RM_ACTIVITY_HOST *)a1, 8193, 1, RmpActivityHostCommitSavingsCallback, &v53);
    v10 = v53;
    *(_DWORD *)(a1 + 1268) = *(_DWORD *)(a1 + 1268) & 0xFFFFFFEF | (16 * (v53 & 1));
    if ( !v10 )
    {
      *(_DWORD *)(a1 + 1264) &= ~4u;
    }
    v11 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v12 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v11) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v12 |= 2uLL;
      ++v12[2];
    }
    CempLockAcquireExclusive(v5);
    return;
  }
  if ( (a2 & 0x80u) == 0 )
  {
    if ( (a2 & 0x100) != 0 )
    {
      *(_DWORD *)(a1 + 1272) |= 0x100u;
      RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
      RmpEnforcementHaltPsmApplication((struct _RM_ACTIVITY_HOST *)a1);
      if ( *(_DWORD *)((a1 & -(__int64)(v5 != 0)) + 0x270) == 2 )
      {
        if ( !*(_BYTE *)(v5 + 592) )
        {
          HampWakeContextUpdateExternalApplicationState(*(_QWORD *)(v5 + 1064), 2);
        }
        v42 = *(_RTL_SRWLOCK **)(v5 + 792);
        v43 = *(_BYTE *)(v5 + 592);
        HampAppAcquireLockExclusive(v42);
        v44 = v42 + 77;
        v45 = (_DWORD *)&v42[77].Ptr + 1;
        if ( v43 )
        {
          v46 = LODWORD(v44->Ptr) >> 25;
        }
        else
        {
          v46 = *v45 >> 5;
        }
        if ( (v46 & 7u) - 2 > 2 )
        {
          if ( v43 )
          {
            LODWORD(v44->Ptr) &= 0xF5FFFFFF;
            LODWORD(v44->Ptr) |= 0x4000000u;
          }
          else
          {
            v53 = *v45 & 0xFFFFFF1F | 0x40;
            HampAppCommitStateSummary((struct _HAM_APPLICATION *)v42, (union _HAM_EXTERNAL_STATE_SUMMARY *)&v53);
          }
        }
        HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v42);
      }
      RmAcquireEnforcementLocks((_RTL_SRWLOCK *)a1);
      *(_DWORD *)(a1 + 1272) &= ~0x100u;
      *(_DWORD *)(a1 + 1268) |= 0x100u;
    }
    else if ( (a2 & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 1272) |= 0x40u;
      RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
      RmpSystemFreezeHostJob((struct _RM_ACTIVITY_HOST *)a1, (v2 & 0x40) != 0);
      RmAcquireEnforcementLocks((_RTL_SRWLOCK *)a1);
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
        RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
        updated = RmpEnforcementUpdateSwapState((struct _RM_ACTIVITY_HOST *)a1, 1);
        RmAcquireEnforcementLocks((_RTL_SRWLOCK *)a1);
        *(_DWORD *)(a1 + 1268) |= 8u;
        *(_DWORD *)(a1 + 1272) &= ~8u;
        if ( updated < 0 )
        {
          *(_QWORD *)(v5 + 664) |= 0x200000000000uLL;
        }
      }
    }
    else
    {
      v38 = a2 & 0x27;
      if ( (a2 & 0x27) != 0 && *(int *)(a1 + 24) >= 0 )
      {
        *(_DWORD *)(a1 + 1272) |= v38;
        NtClearEvent(*(HANDLE *)(a1 + 1328));
        if ( !*(_DWORD *)(a1 + 1344)
          || (unsigned int)RmpEmptyWorkerWaitForCompleteOrAbort((struct _RM_ACTIVITY_HOST *)a1) )
        {
          if ( *(int *)(a1 + 24) >= 0 )
          {
            RmpEmptyWorkerRun(a1, v38, v39, v40);
            v41 = RmpEmptyWorkerWaitForCompleteOrAbort((struct _RM_ACTIVITY_HOST *)a1);
            *(_DWORD *)(a1 + 1272) &= ~v38;
            if ( v41 )
            {
              *(_DWORD *)(a1 + 1268) |= v38;
            }
          }
        }
        else
        {
          *(_DWORD *)(a1 + 1272) &= ~v38;
        }
      }
    }
    return;
  }
  HampHostCheckWaitForQuiesceTurn((struct _RM_HAM_ACTIVITY_HOST *)(a1 + 64), (unsigned int *)&v52, &v54);
  if ( (_DWORD)v52 )
  {
    return;
  }
  *(_DWORD *)(a1 + 1272) |= 0x80u;
  v13 = *(_QWORD *)(v5 + 664) & 0xFFFFBFFF3FFFFFFFuLL;
  *(_QWORD *)(v5 + 684) = 0LL;
  *(_QWORD *)(v5 + 664) = v13 | 0x20000000;
  FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)v5);
  if ( FirstActivity )
  {
    do
    {
      if ( (*((_BYTE *)FirstActivity + 552) & 8) == 0
        && (unsigned __int8)(*((_BYTE *)FirstActivity + 562) - 2) <= 1u
        && (*((_BYTE *)FirstActivity + 116) & 0x40) != 0 )
      {
        HampActRequestStopEx((__int64)FirstActivity, 1u, 10LL, 0LL, 6912, 0, 0LL);
      }
      v15 = *((_QWORD *)FirstActivity + 12);
      if ( v15 == *((_QWORD *)FirstActivity + 10) + 608LL )
      {
        break;
      }
      FirstActivity = (struct _HAM_ACTIVITY *)(v15 - 96);
    }
    while ( v15 != 96 );
  }
  v16 = HampHostComputeWaitType((struct _RM_HAM_ACTIVITY_HOST *)v5);
  v17 = v16;
  if ( v16 <= 1 || v16 - 2 > 1 )
  {
    v52 = 0LL;
  }
  else
  {
    v52 = *(void **)(v5 + 816);
  }
  RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
  if ( v17 )
  {
    switch ( v17 )
    {
      case 1:
        goto LABEL_85;
      case 2:
      case 3:
        HampUtilQueryDesktopWindowCloseTimeout(&v53);
LABEL_34:
        v4 = v53;
        break;
      case 4:
LABEL_85:
        HampUtilQueryQuiesceTimeouts(&v53, 0LL);
        goto LABEL_34;
    }
  }
  else
  {
    v4 = 5000;
  }
  v18 = v4;
  v19 = HampLockTrackerId;
  v55 = v18;
  if ( HampLockTrackerId != -1 )
  {
    v20 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v19) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v20 |= 2uLL;
    ++v20[2];
  }
  CempLockAcquireExclusive(v5);
  *(_DWORD *)(v5 + 688) = v55;
  UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
  v22 = HampLockTrackerId;
  *(_DWORD *)(v5 + 684) = UnbiasedInterruptTimeMs64;
  if ( v22 != -1 )
  {
    v23 = (__int64 *)TlsGetValue(v22);
    v24 = *v23;
    if ( (*v23 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v9 = v23[2]-- == 1;
    if ( v9 )
    {
      *v23 = v24 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v5 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v5);
  v25 = *(void **)(v5 + 808);
  v26 = v55;
  v50 = *(ModernResourceEnforcer **)(*(_QWORD *)((a1 & -(__int64)(v5 != 0)) + 0x30) + 40LL);
  if ( (*((int (__fastcall **)(void *, unsigned __int64, _QWORD))v50 + 23))(v25, v55, 0LL) < 0 )
  {
    ModernResourceEnforcer::ResourceTimerSet(v50, v25, v26, 1u);
  }
  if ( *(_DWORD *)((a1 & -(__int64)(v5 != 0)) + 0x270) == 2 && !*(_BYTE *)(v5 + 592) )
  {
    v27 = *(_QWORD *)(v5 + 1064);
    HampWakeContextAcquireLockExclusive((_RTL_SRWLOCK *)v27);
    v28 = *(_BYTE *)(v27 + 184);
    *(_BYTE *)(v27 + 185) |= 0x10u;
    *(_BYTE *)(v27 + 184) = v28 & 0x8F | 0x10;
    HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)v27);
    HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)v27);
  }
  switch ( v17 )
  {
    case 1:
      goto LABEL_48;
    case 2:
      HampHostDesktopWindowMessageWorkerArm((struct _RM_HAM_ACTIVITY_HOST *)v5);
      break;
    case 4:
      HampHostDesktopWindowMessageWorkerArm((struct _RM_HAM_ACTIVITY_HOST *)v5);
      TpWaitForWork(*(PTP_WORK *)(v5 + 648), 0);
LABEL_48:
      RmpEnforcementQuiescePsmApplication((struct _RM_ACTIVITY_HOST *)a1);
      break;
  }
  if ( *(_DWORD *)((a1 & -(__int64)(v5 != 0)) + 0x270) == 2 )
  {
    v29 = *(_RTL_SRWLOCK **)(v5 + 792);
    v30 = *(_BYTE *)(v5 + 592);
    HampAppAcquireLockExclusive(v29);
    v31 = v29 + 77;
    v32 = (_DWORD *)&v29[77].Ptr + 1;
    if ( v30 )
    {
      v33 = LODWORD(v31->Ptr) >> 25;
    }
    else
    {
      v33 = *v32 >> 5;
    }
    v34 = v33 & 7;
    if ( ((v34 - 1) & 0xFFFFFFFC) != 0 || v34 == 2 )
    {
      if ( v30 )
      {
        LODWORD(v31->Ptr) &= 0xF3FFFFFF;
        LODWORD(v31->Ptr) |= 0x2000000u;
      }
      else
      {
        v53 = *v32 & 0xFFFFFF1F | 0x20;
        HampAppCommitStateSummary((struct _HAM_APPLICATION *)v29, (union _HAM_EXTERNAL_STATE_SUMMARY *)&v53);
      }
    }
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v29);
  }
  RmHamHostStateWorkerWaitForQuiesce(v5, &v55, &v51, v52, v17);
  if ( v54 )
  {
    HampHostEndQuiesceTurn((struct _RM_HAM_ACTIVITY_HOST *)v5);
  }
  if ( *(char *)(a1 + 1268) >= 0 )
  {
    IsSuspendWaiter = HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)v5);
    *(_DWORD *)(a1 + 1272) &= ~0x80u;
    HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)v5, IsSuspendWaiter, v48, v49);
  }
  *(_QWORD *)(v5 + 664) &= ~0x400000000000000uLL;
  RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
  RmpAcquireGlobalLock();
  ExecutionModel::ResourceManager::HostApplyExternalResourcePriorities(
    *(ExecutionModel::ResourceManager **)(*(_QWORD *)(a1 + 48) + 3536LL),
    (struct _RM_ACTIVITY_HOST *)a1);
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 56) + 88LL));
  v35 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v36 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v35) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v36 |= 2uLL;
    ++v36[2];
  }
  CempLockAcquireExclusive(v5);
  v37 = HampHostCheckEnterDependencyWorker((struct _RM_HAM_ACTIVITY_HOST *)v5);
  if ( v37 )
  {
    RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
    HampDepGroupRunStateChangeWorker(v37);
    RmAcquireEnforcementLocks((_RTL_SRWLOCK *)a1);
  }
}
