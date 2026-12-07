/*
 * XREFs of ?RmpMemoryMonitorEmptyWorkingSets@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1K@Z
 * Callers:
 *     ?RmpMemoryMonitorCheckAndApplyLazyEmptyPolicy@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorCheckMetricsAndRemediateSingleStep@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_RESOURCE_USAGE_STATS@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostCleanup@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostPopulateMetrics@@YAXPEAU_RM_POLICY_WORK_BUFFER@@GW4Enum@Priority@ExecutionModel@@@Z
 *     ?RmpEmptyWorkerCleanup@@YAXPEAU_RM_EMPTY_WORKER_CONTEXT@@@Z
 *     ?RmpMemoryMonitorEmptyPolicyActOnHosts@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_ACTIVITY_HOST_METRICS@@K_KKPEAU_RM_ACTIVITY_HOST_REMEDIATION_GROUP@@PEAE4@Z
 *     ?RmpMemoryMonitorEmptyPolicyFilterCallback@@YAEPEAU_RM_ACTIVITY_HOST@@PEAX@Z
 *     ?RmpMemoryMonitorIsLargeAppTerminationTarget@@YAEPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ACTIVITY_HOST_METRICS@@@Z
 *     ?RmpMemoryMonitorWaitForEvents@@YAKPEAU_RM_MEMORY_MONITOR_DATA@@KKPEAW4_RM_MEMORY_MONITOR_EVENT@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpPartitionRelease@@YAXPEAU_RM_PARTITION@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     memset_0
 */

__int64 __fastcall RmpMemoryMonitorEmptyWorkingSets(__int64 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rax
  unsigned int v6; // r12d
  unsigned int v7; // r14d
  DWORD v8; // edi
  _QWORD *Value; // rbx
  int v10; // r9d
  int v11; // edx
  __int64 v12; // r15
  int v13; // r8d
  __int64 v14; // rdi
  __int16 v15; // ax
  unsigned int v16; // esi
  __int16 v17; // cx
  __int16 v18; // ax
  bool v19; // zf
  __int64 v20; // r8
  struct _RM_ACTIVITY_HOST_METRICS *v21; // rcx
  __int64 v22; // r14
  __int64 *v23; // rdx
  __int64 *v24; // rbx
  __int64 v25; // rbx
  __int64 *i; // rdx
  signed __int64 v27; // rax
  bool v28; // cc
  signed __int64 v29; // rax
  __int64 *v30; // rbx
  __int64 *j; // rdx
  struct _RM_ACTIVITY_HOST_METRICS *v32; // rax
  unsigned __int64 v33; // rcx
  signed __int64 v34; // rax
  signed __int64 v35; // rax
  int v36; // ecx
  int v37; // ecx
  void *v38; // rcx
  size_t v39; // rbx
  unsigned int v40; // ebx
  _QWORD *v41; // rax
  __int64 *v42; // rax
  __int64 v43; // rcx
  int v45; // ecx
  _QWORD *v46; // rdi
  char *v47; // rcx
  _QWORD *v48; // rdx
  struct _RM_ACTIVITY_HOST_METRICS *v49; // r14
  __int64 v50; // rsi
  char v51; // al
  _WORD *v52; // rdi
  int (__cdecl *v53)(const void *, const void *); // r9
  DWORD *v54; // rbx
  HANDLE *v55; // rcx
  unsigned __int8 v56[4]; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v57; // [rsp+44h] [rbp-45h]
  int v58; // [rsp+48h] [rbp-41h]
  int v59; // [rsp+4Ch] [rbp-3Dh] BYREF
  __int16 v60; // [rsp+50h] [rbp-39h]
  unsigned int v61; // [rsp+54h] [rbp-35h]
  int v62; // [rsp+58h] [rbp-31h]
  int v63; // [rsp+5Ch] [rbp-2Dh]
  _RTL_SRWLOCK *v64; // [rsp+60h] [rbp-29h]
  __int64 v65; // [rsp+68h] [rbp-21h]
  __int64 *v66; // [rsp+70h] [rbp-19h]
  __int64 *v67; // [rsp+78h] [rbp-11h]
  _QWORD v68[12]; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int8 v69; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v70; // [rsp+F8h] [rbp+6Fh]
  __int64 v71; // [rsp+100h] [rbp+77h]
  unsigned int v72; // [rsp+108h] [rbp+7Fh]

  v72 = a4;
  v71 = a3;
  v70 = a2;
  v4 = a1[4];
  v59 = 0;
  v69 = 0;
  v68[1] = v68;
  v68[0] = v68;
  v6 = a4;
  v56[0] = 0;
  v68[2] = v4;
  if ( (a4 & 0x20) != 0 )
  {
    v61 = 0;
  }
  else
  {
    if ( (a4 & 8) != 0 )
    {
      v7 = 1;
      v61 = 1;
      goto LABEL_5;
    }
    v61 = 1;
  }
  v7 = 0;
LABEL_5:
  v8 = HampLockTrackerId;
  v57 = v7;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( *(_QWORD *)TlsGetValue(v8) )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 1uLL;
    ++Value[1];
  }
  RtlAcquireSRWLockExclusive(&RmpGlobalLock);
  dword_1800EB3C8 = GetCurrentThreadId();
  v10 = v6 | 0x20;
  v11 = v6 & 1;
  v12 = *a1 + 160;
  v63 = v6 | 0x20;
  v58 = v11;
  v13 = v6 & 0x10;
  v62 = v13;
  while ( 1 )
  {
    *(_WORD *)(v12 + 44) = 0;
    v14 = *a1;
    v15 = 40;
    *(_DWORD *)(v12 + 36) = 0;
    if ( v7 != 1 )
    {
      v15 = 8;
    }
    v16 = v10;
    v17 = v15 | 0x13;
    if ( !v11 )
    {
      v17 = v15;
    }
    v18 = v17 | 2;
    v19 = v13 == 0;
    v20 = *(unsigned int *)(v12 + 32);
    if ( v19 )
    {
      v18 = v17;
    }
    v21 = *(struct _RM_ACTIVITY_HOST_METRICS **)v12;
    v60 = v18;
    if ( v7 == 1 )
    {
      v16 = v6;
    }
    memset_0(v21, 0, v20 << 6);
    v22 = *(_QWORD *)(v14 + 24) + 16LL;
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(*(_QWORD *)(v14 + 24) + 32LL));
    v23 = *(__int64 **)(v22 + 8);
    v64 = (_RTL_SRWLOCK *)v22;
    v24 = v23;
    v67 = v23;
    v65 = 0LL;
    v66 = v23;
    if ( !v23 )
    {
      goto LABEL_21;
    }
    if ( (*v23 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
    {
      v23 = v67;
    }
    v25 = *v24;
    if ( (v25 & 1) != 0 )
    {
LABEL_21:
      for ( i = v23 + 1; ; ++i )
      {
        if ( (unsigned __int64)i >= *(_QWORD *)(v22 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v22 + 4) >> 5) )
        {
          goto LABEL_50;
        }
        v25 = *i;
        if ( (*i & 1) == 0 )
        {
          break;
        }
      }
      v67 = i;
    }
    v66 = (__int64 *)v25;
    if ( v25 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v25 + 16)) <= 1 )
      {
        __fastfail(0xEu);
      }
      while ( 1 )
      {
        if ( *(_QWORD *)(v25 + 56) != v14 )
        {
          RmpObjectRelease((char *)v25);
          goto LABEL_30;
        }
        if ( RmpMemoryMonitorEmptyPolicyFilterCallback((struct _RM_ACTIVITY_HOST *)v25, (void *)v16) )
        {
          v32 = *(struct _RM_ACTIVITY_HOST_METRICS **)v12;
          v33 = (unsigned __int64)*(unsigned int *)(v12 + 36) << 6;
          *(_QWORD *)((char *)v32 + v33) = 0LL;
          *(_QWORD *)((char *)v32 + v33 + 8) = 0LL;
          *(_QWORD *)((char *)v32 + v33 + 16) = 0LL;
          *(_QWORD *)((char *)v32 + v33 + 24) = 0LL;
          *(_QWORD *)((char *)v32 + v33 + 32) = 0LL;
          *(_QWORD *)((char *)v32 + v33 + 40) = 0LL;
          *(_QWORD *)((char *)v32 + v33 + 56) = 0LL;
          *(_QWORD *)((char *)v32 + v33 + 48) = v25;
          ++*(_DWORD *)(v12 + 36);
          v34 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 16), 0xFFFFFFFFFFFFFFFFuLL);
          v28 = v34 <= 1;
          v35 = v34 - 1;
          if ( v28 )
          {
            if ( v35 )
            {
              goto LABEL_64;
            }
            v36 = *(_DWORD *)(v25 + 40);
            if ( v36 == 3 )
            {
              goto LABEL_70;
            }
            if ( v36 )
            {
              v37 = v36 - 1;
              if ( !v37 )
              {
                v38 = *(void **)(v25 + 56);
                if ( v38 )
                {
                  goto LABEL_48;
                }
                goto LABEL_70;
              }
LABEL_108:
              if ( v37 == 1 && !*(_DWORD *)(v25 + 96) && !*(_DWORD *)(v25 + 100) )
              {
                NtDeleteWnfStateName((PCWNF_STATE_NAME)(v25 + 96));
              }
              goto LABEL_70;
            }
LABEL_89:
            RmpEmptyWorkerCleanup((_TP_WORK **)(v25 + 1320));
            v55 = *(HANDLE **)(v25 + 56);
            if ( v55 )
            {
              RmpPartitionRelease(v55);
            }
            HampHostCleanup((struct _RM_HAM_ACTIVITY_HOST *)(v25 + 64));
            goto LABEL_70;
          }
        }
        else
        {
          v27 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 16), 0xFFFFFFFFFFFFFFFFuLL);
          v28 = v27 <= 1;
          v29 = v27 - 1;
          if ( v28 )
          {
            if ( v29 )
            {
LABEL_64:
              __fastfail(0xEu);
            }
            v45 = *(_DWORD *)(v25 + 40);
            if ( v45 == 3 )
            {
              goto LABEL_70;
            }
            if ( v45 )
            {
              v37 = v45 - 1;
              if ( !v37 )
              {
                v38 = *(void **)(v25 + 56);
                if ( v38 )
                {
LABEL_48:
                  NtClose(v38);
                }
LABEL_70:
                HampFreeHeap((void *)v25);
                goto LABEL_30;
              }
              goto LABEL_108;
            }
            goto LABEL_89;
          }
        }
LABEL_30:
        v30 = v66;
        if ( !v66 )
        {
          goto LABEL_34;
        }
        if ( (*v66 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
        {
          v30 = v66;
        }
        v25 = *v30;
        if ( (v25 & 1) != 0 )
        {
LABEL_34:
          for ( j = v67 + 1; ; ++j )
          {
            if ( (unsigned __int64)j >= *(_QWORD *)(v22 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v22 + 4) >> 5) )
            {
              goto LABEL_49;
            }
            v25 = *j;
            if ( (*j & 1) == 0 )
            {
              break;
            }
          }
          v67 = j;
        }
        v66 = (__int64 *)v25;
        if ( !v25 )
        {
LABEL_49:
          v6 = v72;
          break;
        }
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v25 + 16)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
    }
LABEL_50:
    RtlReleaseSRWLockShared(v64 + 2);
    if ( *(_DWORD *)(v12 + 36) )
    {
      RmpActivityHostPopulateMetrics(v12, v60, 0);
    }
    v39 = *(unsigned int *)(v12 + 36);
    if ( !(_DWORD)v39 )
    {
      v69 = 0;
      goto LABEL_54;
    }
    v49 = *(struct _RM_ACTIVITY_HOST_METRICS **)v12;
    v50 = *(unsigned int *)(v12 + 36);
    v51 = v58;
    v52 = (_WORD *)(*(_QWORD *)v12 + 60LL);
    do
    {
      if ( v51 )
      {
        v19 = RmpMemoryMonitorIsLargeAppTerminationTarget(
                *(struct _RM_ACTIVITY_HOST **)(v52 - 6),
                (struct _RM_ACTIVITY_HOST_METRICS *)(v52 - 30)) == 0;
        v51 = v58;
        if ( !v19 )
        {
          *v52 |= 0x8000u;
        }
      }
      v52 += 32;
      --v50;
    }
    while ( v50 );
    v6 = v72;
    v53 = (int (__cdecl *)(const void *, const void *))RmpMemoryMonitorCompareActivityHostsForCommitSave;
    if ( !v62 )
    {
      v53 = RmpMemoryMonitorCompareActivityHostsForEmpty;
    }
    qsort(v49, v39, 0x40uLL, v53);
    RmpMemoryMonitorEmptyPolicyActOnHosts(
      (struct _RM_MEMORY_MONITOR_DATA *)a1,
      *(struct _RM_ACTIVITY_HOST_METRICS **)v12,
      *(_DWORD *)(v12 + 36),
      *(_QWORD *)(v70 + 56) - *(_QWORD *)(v71 + 56),
      v6,
      (struct _RM_ACTIVITY_HOST_REMEDIATION_GROUP *)v68,
      &v69,
      v56);
    if ( v69 )
    {
      break;
    }
LABEL_54:
    v7 = v57 + 1;
    v57 = v7;
    if ( v7 > v61 )
    {
      v40 = 2;
      goto LABEL_56;
    }
    v11 = v58;
    v13 = v62;
    v10 = v63;
  }
  RmpReleaseGlobalLock();
  v54 = (DWORD *)(a1 + 9);
  if ( (unsigned int)RmpMemoryMonitorWaitForEvents(
                       (struct _RM_MEMORY_MONITOR_DATA *)a1,
                       13,
                       *((_DWORD *)a1 + 18),
                       (enum _RM_MEMORY_MONITOR_EVENT *)&v59) )
  {
    if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 1) != 0 && (qword_1800E9290 & 1) == qword_1800E9290 )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1800E9278,
        byte_1800DAB40);
    }
    goto LABEL_87;
  }
  if ( v59 != 3 || !v56[0] )
  {
    goto LABEL_87;
  }
  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 1) != 0 )
  {
    if ( (qword_1800E9290 & 1) == qword_1800E9290 )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1800E9278,
        byte_1800DA75E);
    }
    v54 = (DWORD *)(a1 + 9);
  }
  if ( !(unsigned int)RmpMemoryMonitorWaitForEvents(
                        (struct _RM_MEMORY_MONITOR_DATA *)a1,
                        5,
                        *v54,
                        (enum _RM_MEMORY_MONITOR_EVENT *)&v59)
    && v59 == 2 )
  {
    v40 = 4;
  }
  else
  {
LABEL_87:
    v40 = 0;
  }
  RmpAcquireGlobalLock();
LABEL_56:
  v41 = (_QWORD *)v68[0];
  if ( (_QWORD *)v68[0] != v68 )
  {
    do
    {
      v46 = (_QWORD *)*v41;
      v47 = (char *)(v41 - 179);
      if ( *(_QWORD **)(*v41 + 8LL) != v41 || (v48 = (_QWORD *)v41[1], (_QWORD *)*v48 != v41) )
      {
        __fastfail(3u);
      }
      *v48 = v46;
      v46[1] = v48;
      *((_QWORD *)v47 + 178) = 0LL;
      RmpObjectRelease(v47);
      v41 = v46;
    }
    while ( v46 != v68 );
  }
  dword_1800EB3C8 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    v42 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v43 = *v42;
    if ( (*v42 & 1) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v19 = v42[1]-- == 1;
    if ( v19 )
    {
      *v42 = v43 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
  return v40;
}
