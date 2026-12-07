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
  __int64 v4; // rdx
  char v5; // r15
  int v6; // edx
  int v7; // ebp
  int i; // eax
  int v9; // ebx
  int v10; // ebx
  DWORD v11; // edi
  __int64 v12; // rbx
  DWORD v13; // esi
  _QWORD *Value; // rdi
  int v15; // eax
  _TP_WORK *v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // rcx
  bool v19; // zf
  DWORD v20; // edi
  _QWORD *v21; // rbx
  int v22; // eax
  int v23; // edx
  __int64 *v24; // rax
  __int64 v25; // rcx
  struct _RM_PARTITION *v26; // rbx
  int v28; // ebx
  DWORD v29; // edi
  PVOID Address; // [rsp+30h] [rbp-188h] BYREF
  unsigned __int8 v31; // [rsp+38h] [rbp-180h] BYREF
  unsigned __int8 v32; // [rsp+39h] [rbp-17Fh]
  _QWORD v33[16]; // [rsp+50h] [rbp-168h] BYREF
  _BYTE v34[144]; // [rsp+D0h] [rbp-E8h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+160h] [rbp-58h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v34);
  v2 = *(_QWORD *)(*lpThreadParameter + 24LL);
  TickCount = GetTickCount();
  *((_DWORD *)lpThreadParameter + 20) = TickCount;
  *((_DWORD *)lpThreadParameter + 22) = TickCount;
  RmpAcquireGlobalLock();
  LOBYTE(v4) = 4;
  RmpMemoryMonitorSetTimerIfEnabled((__int64)lpThreadParameter, v4);
  RmpReleaseGlobalLock();
  RmpPolicyPrepareToCheckMetrics(
    (struct _RM_PARTITION *)*lpThreadParameter,
    (struct _RM_POLICY *)(v2 + 400),
    (struct _RM_RESOURCE_USAGE_LIMITS *)v33,
    0LL);
  v5 = 0;
  while ( 1 )
  {
    v6 = 7;
    if ( (unsigned __int8)v5 >= 4u )
    {
      v6 = 39;
    }
    RmpMemoryMonitorWaitForEvents((HANDLE *)lpThreadParameter, v6, 0xFFFFFFFF, (DWORD *)&Address);
    v7 = (int)Address;
    if ( (_DWORD)Address == 2 )
    {
      break;
    }
    for ( i = RmpMemoryMonitorCheckMetricsAndRemediateSingleStep((__int64)lpThreadParameter, v33, &v31);
          i != 4;
          i = RmpMemoryMonitorCheckMetricsAndRemediateSingleStep((__int64)lpThreadParameter, v33, &v31) )
    {
      if ( i == 3 )
      {
        break;
      }
      v9 = 0;
      if ( i == 2 )
      {
        goto LABEL_8;
      }
    }
    v9 = i;
LABEL_8:
    RmpMemoryMonitorUpdateMemoryUsageMetrics(
      (struct _RM_MEMORY_MONITOR_DATA *)lpThreadParameter,
      (struct _RM_RESOURCE_USAGE_STATS *)&v31);
    v5 = v32;
    if ( v32 <= v31 )
    {
      v5 = v31;
    }
    if ( v9 == 4 )
    {
      break;
    }
    if ( v7 != 1 && v9 == 3 && (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
    {
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1800DB1E0,
        (unsigned __int8 *)dword_1800C6296,
        0LL,
        0LL,
        2u,
        &v35);
    }
    if ( *(_DWORD *)(v2 + 496) )
    {
      v28 = *((_DWORD *)lpThreadParameter + 20);
      v29 = *((_DWORD *)lpThreadParameter + 19);
      if ( GetTickCount() - v28 >= v29 )
      {
        RmpMemoryMonitorCheckAndApplyActiveLowPriPolicy(
          (struct _RM_MEMORY_MONITOR_DATA *)lpThreadParameter,
          (struct _RM_RESOURCE_USAGE_LIMITS *)v33);
        *((_DWORD *)lpThreadParameter + 20) = GetTickCount();
      }
    }
    if ( *(_DWORD *)(v2 + 500) )
    {
      v10 = *((_DWORD *)lpThreadParameter + 22);
      v11 = *((_DWORD *)lpThreadParameter + 21);
      if ( GetTickCount() - v10 >= v11
        && !(unsigned int)RmpMemoryMonitorCheckAndApplyLazyEmptyPolicy((__int64)lpThreadParameter, v33) )
      {
        *((_DWORD *)lpThreadParameter + 22) = GetTickCount();
      }
    }
    v12 = *(_QWORD *)(*(_QWORD *)(*lpThreadParameter + 24LL) + 3536LL);
    if ( v12 )
    {
      v13 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        Value = TlsGetValue(HampLockTrackerId);
        if ( *(_QWORD *)TlsGetValue(v13) )
        {
          __int2c();
        }
        *Value |= 1uLL;
        ++Value[1];
      }
      RtlAcquireSRWLockExclusive(&RmpGlobalLock);
      dword_1800DC580 = GetCurrentThreadId();
      v15 = *(_DWORD *)(v12 + 160);
      if ( (v15 & 3) == 0 )
      {
        v16 = *(_TP_WORK **)(v12 + 144);
        *(_DWORD *)(v12 + 160) = v15 | 1;
        TpPostWork(v16);
      }
      dword_1800DC580 = 0;
      RtlReleaseSRWLockExclusive(&RmpGlobalLock);
      if ( HampLockTrackerId != -1 )
      {
        v17 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v18 = *v17;
        if ( (*v17 & 1) == 0 )
        {
          __int2c();
        }
        v19 = v17[1]-- == 1;
        if ( v19 )
        {
          *v17 = v18 & 0xFFFFFFFFFFFFFFFEuLL;
        }
      }
    }
    if ( v7 == 1 || RmpMemoryMonitorCheckEvent((void *)lpThreadParameter[2]) )
    {
      v20 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        v21 = TlsGetValue(HampLockTrackerId);
        if ( *(_QWORD *)TlsGetValue(v20) )
        {
          __int2c();
        }
        *v21 |= 1uLL;
        ++v21[1];
      }
      RtlAcquireSRWLockExclusive(&RmpGlobalLock);
      dword_1800DC580 = GetCurrentThreadId();
      v22 = *(_DWORD *)(*(_QWORD *)(*lpThreadParameter + 24LL) + 656LL);
      if ( (v22 & 1) == 0 )
      {
        v23 = 2;
        if ( (v22 & 2) == 0 )
        {
          v23 = 1;
        }
        RmpMemoryMonitorSetTimer(lpThreadParameter, v23, v5);
      }
      dword_1800DC580 = 0;
      RtlReleaseSRWLockExclusive(&RmpGlobalLock);
      if ( HampLockTrackerId != -1 )
      {
        v24 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v25 = *v24;
        if ( (*v24 & 1) == 0 )
        {
          __int2c();
        }
        v19 = v24[1]-- == 1;
        if ( v19 )
        {
          *v24 = v25 & 0xFFFFFFFFFFFFFFFEuLL;
        }
      }
    }
  }
  TpSetTimer((PTP_TIMER)lpThreadParameter[8], 0LL, 0, 0);
  TpWaitForTimer((PTP_TIMER)lpThreadParameter[8], 1u);
  v26 = (struct _RM_PARTITION *)*lpThreadParameter;
  RmpPartitionTableRemovePartition(
    (PRTL_SRWLOCK)(*(_QWORD *)(*lpThreadParameter + 24LL) + 312LL),
    (HANDLE *)*lpThreadParameter,
    (unsigned int **)&Address);
  RmpPartitionCleanup(v26);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
  CempLockTrackerClearForThread(HampLockTrackerId);
  _InterlockedDecrement((volatile signed __int32 *)Address);
  RtlWakeAddressAll(Address);
  return 0LL;
}
