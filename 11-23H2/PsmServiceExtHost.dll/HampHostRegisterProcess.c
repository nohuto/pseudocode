/*
 * XREFs of ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 * Callers:
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     ?HamSrvRegisterProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1@Z
 * Callees:
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCanRegisterProcess@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampHostUpdateUsageInfoProcesses@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgPushUpdate@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     CempLockSleepConditionVariableExclusive
 */

__int64 __fastcall HampHostRegisterProcess(
        PRTL_SRWLOCK SRWLock,
        void *a2,
        void *a3,
        struct _PSM_APP_IDENTITY *a4,
        unsigned __int64 a5,
        unsigned int a6,
        void *a7,
        unsigned __int64 *a8)
{
  DWORD v8; // ebp
  unsigned int v9; // r14d
  int v11; // r13d
  BOOL v12; // esi
  _QWORD *Value; // rdi
  unsigned int v14; // edx
  unsigned __int64 v15; // rbp
  unsigned __int64 i; // r9
  unsigned __int64 *v17; // rax
  PVOID Ptr; // rcx
  __int64 v19; // r9
  NTSTATUS v20; // edi
  __int64 *v21; // rax
  __int64 v22; // rcx
  bool v23; // zf
  DWORD v24; // ebp
  _QWORD *v25; // rdi
  char *v26; // r8
  __int64 v27; // rdx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned int v31; // r12d
  DWORD v32; // ebp
  _QWORD *v33; // rdi
  _RTL_SRWLOCK *v34; // rdi
  __int64 v35; // rcx
  __int64 *v36; // rax
  __int64 v37; // rcx
  LARGE_INTEGER v39[11]; // [rsp+40h] [rbp-58h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+A0h] [rbp+8h] BYREF
  void *v41; // [rsp+A8h] [rbp+10h]
  void *v42; // [rsp+B0h] [rbp+18h]
  struct _PSM_APP_IDENTITY *v43; // [rsp+B8h] [rbp+20h]

  v43 = a4;
  v42 = a3;
  v41 = a2;
  v8 = HampLockTrackerId;
  v9 = a6;
  v11 = 0;
  v12 = 0;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v8) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  RtlAcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  if ( ((__int64)SRWLock[83].Ptr & 0x200000000000000LL) != 0 )
  {
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    v14 = 0;
    v15 = InterruptTime.QuadPart / 0x2710uLL;
    do
    {
      if ( SRWLock[76].Ptr == &SRWLock[76] )
      {
        break;
      }
      if ( ((__int64)SRWLock[83].Ptr & 0x2000000000LL) != 0 )
      {
        break;
      }
      v39[0].QuadPart = -10000LL * (60000 - v14);
      CempLockSleepConditionVariableExclusive(SRWLock, (PRTL_CONDITION_VARIABLE)&SRWLock[2], v39);
      RtlQueryUnbiasedInterruptTime(&InterruptTime);
      v14 = InterruptTime.QuadPart / 0x2710uLL - v15;
    }
    while ( v14 <= 0xEA60 );
  }
  for ( i = (unsigned __int64)SRWLock[83].Ptr; (i & 0x1000000000000LL) != 0; i = (unsigned __int64)SRWLock[83].Ptr )
  {
    CempLockSleepConditionVariableExclusive(SRWLock, (PRTL_CONDITION_VARIABLE)&SRWLock[87], 0LL);
  }
  v17 = a8;
  Ptr = SRWLock[102].Ptr;
  SRWLock[83].Ptr = (PVOID)(i | 0x1000000000000LL);
  *v17 = (unsigned __int64)Ptr;
  if ( (unsigned int)HampHostCanRegisterProcess((struct _RM_HAM_ACTIVITY_HOST *)SRWLock, v9) )
  {
    if ( LOBYTE(SRWLock[74].Ptr) == 1 && (v19 & 0x2000000000000LL) == 0 )
    {
      LODWORD(SRWLock[106].Ptr) = -1;
    }
    if ( LODWORD(SRWLock[106].Ptr) == -1
      || SRWLock[105].Ptr
      || (v20 = TpAllocTimer(
                  (PTP_TIMER *)&SRWLock[105],
                  (PTP_TIMER_CALLBACK)HampHostCacheTimeoutCallback,
                  SRWLock,
                  (PTP_CALLBACK_ENVIRON)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*((_QWORD *)SRWLock[99].Ptr + 11) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                                + 120)
                                                    + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                       + 584)),
          v20 >= 0) )
    {
      v12 = ((__int64)SRWLock[83].Ptr & 0x2000000000000LL) == 0;
      if ( HampLockTrackerId != -1 )
      {
        v21 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v22 = *v21;
        if ( (*v21 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v23 = v21[2]-- == 1;
        if ( v23 )
        {
          *v21 = v22 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      LODWORD(SRWLock[1].Ptr) = 0;
      RtlReleaseSRWLockExclusive(SRWLock);
      if ( v12 )
      {
        v24 = HampLockTrackerId;
        if ( HampLockTrackerId != -1 )
        {
          v25 = TlsGetValue(HampLockTrackerId);
          if ( *(_QWORD *)TlsGetValue(v24) )
          {
            NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
          }
          *v25 |= 1uLL;
          ++v25[1];
        }
        RtlAcquireSRWLockExclusive(&RmpGlobalLock);
        dword_1800DC580 = GetCurrentThreadId();
        v26 = (char *)SRWLock[75].Ptr;
        if ( !v26 )
        {
          NT_ASSERT("Host->ReferenceCount > 0");
        }
        v27 = 24LL;
        if ( SRWLock )
        {
          v27 = (__int64)&SRWLock[-5];
        }
        if ( *(int *)v27 >= 0 )
        {
          SRWLock[75].Ptr = v26 + 1;
        }
        dword_1800DC580 = 0;
        RtlReleaseSRWLockExclusive(&RmpGlobalLock);
        if ( HampLockTrackerId != -1 )
        {
          v28 = (__int64 *)TlsGetValue(HampLockTrackerId);
          v29 = *v28;
          if ( (*v28 & 1) == 0 )
          {
            NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
          }
          v23 = v28[1]-- == 1;
          if ( v23 )
          {
            *v28 = v29 & 0xFFFFFFFFFFFFFFFEuLL;
          }
        }
        HampHostUpdateUsageInfoProcesses(SRWLock);
      }
      v30 = 48LL;
      v31 = v9 & 0xFFFFFFFE;
      if ( a7 )
      {
        v31 = v9;
      }
      if ( SRWLock )
      {
        v30 = (__int64)&SRWLock[-2];
      }
      v20 = (*(__int64 (__fastcall **)(void *, void *, struct _PSM_APP_IDENTITY *, unsigned __int64, unsigned int, void *))(*(_QWORD *)(*(_QWORD *)v30 + 40LL) + 160LL))(
              v41,
              v42,
              v43,
              a5,
              v31,
              a7);
      if ( v20 >= 0 )
      {
        v32 = HampLockTrackerId;
        if ( HampLockTrackerId != -1 )
        {
          v33 = TlsGetValue(HampLockTrackerId);
          if ( (*(_QWORD *)TlsGetValue(v32) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
          }
          *v33 |= 2uLL;
          ++v33[2];
        }
        RtlAcquireSRWLockExclusive(SRWLock);
        LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
        SRWLock[84].Ptr = (PVOID)((unsigned __int64)SRWLock[84].Ptr | 3);
        if ( LODWORD(SRWLock[70].Ptr) == 2 && !LOBYTE(SRWLock[74].Ptr) )
        {
          v34 = (_RTL_SRWLOCK *)SRWLock[99].Ptr;
          HampAppAcquireLockExclusive(v34);
          LOWORD(v34[77].Ptr) = 6912;
          HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v34);
        }
        if ( !(unsigned int)HampHostCanRegisterProcess((struct _RM_HAM_ACTIVITY_HOST *)SRWLock, v31) )
        {
          HampHostQueueTerminateEx(v35, 3u, 2304, 0LL, 1, 0, 0LL, &a8);
          v11 = (int)a8;
        }
        SRWLock[83].Ptr = (PVOID)((unsigned __int64)SRWLock[83].Ptr | 0x80000000000000LL);
        HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)SRWLock, 0);
        v20 = 0;
        SRWLock[83].Ptr = (PVOID)((unsigned __int64)SRWLock[83].Ptr | 0x2000000000000LL);
      }
      else
      {
        if ( v12 )
        {
          RmpAcquireGlobalLock();
          v23 = SRWLock[75].Ptr-- == (PVOID)1;
          if ( v23 )
          {
            RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)&SRWLock[-8]);
          }
          RmpReleaseGlobalLock();
        }
        HampHostAcquireLockExclusiveEx(SRWLock, 0);
      }
    }
  }
  else
  {
    v20 = STATUS_APPEXEC_UNEXPECTED_PROCESS_REGISTRATION;
  }
  SRWLock[83].Ptr = (PVOID)((unsigned __int64)SRWLock[83].Ptr & ~0x1000000000000uLL);
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)&SRWLock[87]);
  if ( HampLockTrackerId != -1 )
  {
    v36 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v37 = *v36;
    if ( (*v36 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v23 = v36[2]-- == 1;
    if ( v23 )
    {
      *v36 = v37 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(SRWLock);
  if ( v12 )
  {
    HampPkgPushUpdate(*((PVOID *)SRWLock[99].Ptr + 11));
  }
  if ( v11 )
  {
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)SRWLock[88].Ptr);
  }
  return (unsigned int)v20;
}
