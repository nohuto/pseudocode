/*
 * XREFs of ?RmpMemoryMonitorWorker@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpMemoryMonitorCheckAndApplyActiveLowPriPolicy@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorCheckAndApplyLazyEmptyPolicy@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorCheckEvent@@YAEPEAX@Z
 *     ?RmpMemoryMonitorCheckMetricsAndRemediateSingleStep@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_RESOURCE_USAGE_STATS@@@Z
 *     ?RmpMemoryMonitorSetTimer@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@W4_RM_MEMORY_MONITOR_PERIODIC_TIMER_STATE@@W4_RM_RESOURCE_USAGE_LEVEL@@@Z
 *     ?RmpMemoryMonitorSetTimerIfEnabled@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@W4_RM_RESOURCE_USAGE_LEVEL@@@Z
 *     ?RmpMemoryMonitorUpdateMemoryUsageMetrics@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_STATS@@@Z
 *     ?RmpMemoryMonitorWaitForEvents@@YAKPEAU_RM_MEMORY_MONITOR_DATA@@KKPEAW4_RM_MEMORY_MONITOR_EVENT@@@Z
 *     ?RmpPartitionCleanup@@YAXPEAU_RM_PARTITION@@@Z
 *     ?RmpPartitionTableRemovePartition@@YAXPEAU_RM_PARTITION_TABLE@@PEAU_RM_PARTITION@@PEAPEAK@Z
 *     ?RmpPolicyPrepareToCheckMetrics@@YAXPEAU_RM_PARTITION@@PEAU_RM_POLICY@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall RmpMemoryMonitorWorker(_QWORD *lpThreadParameter)
{
  __int64 v2; // r12
  DWORD TickCount; // eax
  char v4; // r15
  int v5; // edx
  int v6; // ebp
  int i; // eax
  int v8; // ebx
  int v9; // ebx
  DWORD v10; // edi
  __int64 v11; // rbx
  DWORD v12; // esi
  _QWORD *Value; // rdi
  int v14; // eax
  _TP_WORK *v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rcx
  bool v18; // zf
  DWORD v19; // edi
  _QWORD *v20; // rbx
  int v21; // eax
  int v22; // edx
  __int64 *v23; // rax
  __int64 v24; // rcx
  struct _RM_PARTITION *v25; // rbx
  int v27; // ebx
  DWORD v28; // edi
  PVOID Address; // [rsp+30h] [rbp-188h] BYREF
  unsigned __int8 v30; // [rsp+38h] [rbp-180h] BYREF
  unsigned __int8 v31; // [rsp+39h] [rbp-17Fh]
  _QWORD v32[16]; // [rsp+50h] [rbp-168h] BYREF
  _BYTE v33[144]; // [rsp+D0h] [rbp-E8h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+160h] [rbp-58h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v33);
  v2 = *(_QWORD *)(*lpThreadParameter + 24LL);
  TickCount = GetTickCount();
  *((_DWORD *)lpThreadParameter + 20) = TickCount;
  *((_DWORD *)lpThreadParameter + 22) = TickCount;
  RmpAcquireGlobalLock();
  RmpMemoryMonitorSetTimerIfEnabled((__int64)lpThreadParameter);
  RmpReleaseGlobalLock();
  RmpPolicyPrepareToCheckMetrics(
    (struct _RM_PARTITION *)*lpThreadParameter,
    (struct _RM_POLICY *)(v2 + 400),
    (struct _RM_RESOURCE_USAGE_LIMITS *)v32,
    0LL);
  v4 = 0;
  while ( 1 )
  {
    v5 = 7;
    if ( (unsigned __int8)v4 >= 4u )
    {
      v5 = 39;
    }
    RmpMemoryMonitorWaitForEvents((HANDLE *)lpThreadParameter, v5, 0xFFFFFFFF, (DWORD *)&Address);
    v6 = (int)Address;
    if ( (_DWORD)Address == 2 )
    {
      break;
    }
    for ( i = RmpMemoryMonitorCheckMetricsAndRemediateSingleStep((__int64)lpThreadParameter, v32, &v30);
          i != 4;
          i = RmpMemoryMonitorCheckMetricsAndRemediateSingleStep((__int64)lpThreadParameter, v32, &v30) )
    {
      if ( i == 3 )
      {
        break;
      }
      v8 = 0;
      if ( i == 2 )
      {
        goto LABEL_8;
      }
    }
    v8 = i;
LABEL_8:
    RmpMemoryMonitorUpdateMemoryUsageMetrics(
      (struct _RM_MEMORY_MONITOR_DATA *)lpThreadParameter,
      (struct _RM_RESOURCE_USAGE_STATS *)&v30);
    v4 = v31;
    if ( v31 <= v30 )
    {
      v4 = v30;
    }
    if ( v8 == 4 )
    {
      break;
    }
    if ( v6 != 1 && v8 == 3 && (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
    {
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1800DB1E0,
        (unsigned __int8 *)dword_1800C6296,
        0LL,
        0LL,
        2u,
        &v34);
    }
    if ( *(_DWORD *)(v2 + 496) )
    {
      v27 = *((_DWORD *)lpThreadParameter + 20);
      v28 = *((_DWORD *)lpThreadParameter + 19);
      if ( GetTickCount() - v27 >= v28 )
      {
        RmpMemoryMonitorCheckAndApplyActiveLowPriPolicy(
          (struct _RM_MEMORY_MONITOR_DATA *)lpThreadParameter,
          (struct _RM_RESOURCE_USAGE_LIMITS *)v32);
        *((_DWORD *)lpThreadParameter + 20) = GetTickCount();
      }
    }
    if ( *(_DWORD *)(v2 + 500) )
    {
      v9 = *((_DWORD *)lpThreadParameter + 22);
      v10 = *((_DWORD *)lpThreadParameter + 21);
      if ( GetTickCount() - v9 >= v10
        && !(unsigned int)RmpMemoryMonitorCheckAndApplyLazyEmptyPolicy((__int64)lpThreadParameter, v32) )
      {
        *((_DWORD *)lpThreadParameter + 22) = GetTickCount();
      }
    }
    v11 = *(_QWORD *)(*(_QWORD *)(*lpThreadParameter + 24LL) + 3536LL);
    if ( v11 )
    {
      v12 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        Value = TlsGetValue(HampLockTrackerId);
        if ( *(_QWORD *)TlsGetValue(v12) )
        {
          __int2c();
        }
        *Value |= 1uLL;
        ++Value[1];
      }
      RtlAcquireSRWLockExclusive(&RmpGlobalLock);
      dword_1800DC580 = GetCurrentThreadId();
      v14 = *(_DWORD *)(v11 + 160);
      if ( (v14 & 3) == 0 )
      {
        v15 = *(_TP_WORK **)(v11 + 144);
        *(_DWORD *)(v11 + 160) = v14 | 1;
        TpPostWork(v15);
      }
      dword_1800DC580 = 0;
      RtlReleaseSRWLockExclusive(&RmpGlobalLock);
      if ( HampLockTrackerId != -1 )
      {
        v16 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v17 = *v16;
        if ( (*v16 & 1) == 0 )
        {
          __int2c();
        }
        v18 = v16[1]-- == 1;
        if ( v18 )
        {
          *v16 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
        }
      }
    }
    if ( v6 == 1 || RmpMemoryMonitorCheckEvent((void *)lpThreadParameter[2]) )
    {
      v19 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        v20 = TlsGetValue(HampLockTrackerId);
        if ( *(_QWORD *)TlsGetValue(v19) )
        {
          __int2c();
        }
        *v20 |= 1uLL;
        ++v20[1];
      }
      RtlAcquireSRWLockExclusive(&RmpGlobalLock);
      dword_1800DC580 = GetCurrentThreadId();
      v21 = *(_DWORD *)(*(_QWORD *)(*lpThreadParameter + 24LL) + 656LL);
      if ( (v21 & 1) == 0 )
      {
        v22 = 2;
        if ( (v21 & 2) == 0 )
        {
          v22 = 1;
        }
        RmpMemoryMonitorSetTimer(lpThreadParameter, v22, v4);
      }
      dword_1800DC580 = 0;
      RtlReleaseSRWLockExclusive(&RmpGlobalLock);
      if ( HampLockTrackerId != -1 )
      {
        v23 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v24 = *v23;
        if ( (*v23 & 1) == 0 )
        {
          __int2c();
        }
        v18 = v23[1]-- == 1;
        if ( v18 )
        {
          *v23 = v24 & 0xFFFFFFFFFFFFFFFEuLL;
        }
      }
    }
  }
  TpSetTimer((PTP_TIMER)lpThreadParameter[8], 0LL, 0, 0);
  TpWaitForTimer((PTP_TIMER)lpThreadParameter[8], 1u);
  v25 = (struct _RM_PARTITION *)*lpThreadParameter;
  RmpPartitionTableRemovePartition(
    (PRTL_SRWLOCK)(*(_QWORD *)(*lpThreadParameter + 24LL) + 312LL),
    (HANDLE *)*lpThreadParameter,
    (unsigned int **)&Address);
  RmpPartitionCleanup(v25);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
  CempLockTrackerClearForThread(HampLockTrackerId);
  _InterlockedDecrement((volatile signed __int32 *)Address);
  RtlWakeAddressAll(Address);
  return 0LL;
}
