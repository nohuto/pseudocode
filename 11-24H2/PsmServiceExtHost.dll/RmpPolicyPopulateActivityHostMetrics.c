/*
 * XREFs of ?RmpPolicyPopulateActivityHostMetrics@@YAXPEAU_RM_PARTITION@@W4Enum@Priority@ExecutionModel@@PEAU_RM_POLICY_WORK_BUFFER@@GP6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z4@Z
 * Callers:
 *     ?RmpMemoryMonitorCheckAndApplyActiveLowPriPolicy@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorRevokeAnyHost@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorRevokeExtraActivities@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@_K@Z
 *     ?RmpPolicyEnsureMetricsForAcquire@@YAXPEAU_RM_PARTITION@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostCleanup@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostPopulateMetrics@@YAXPEAU_RM_POLICY_WORK_BUFFER@@GW4Enum@Priority@ExecutionModel@@@Z
 *     ?RmpEmptyWorkerCleanup@@YAXPEAU_RM_EMPTY_WORKER_CONTEXT@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpPartitionRelease@@YAXPEAU_RM_PARTITION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall RmpPolicyPopulateActivityHostMetrics(
        __int64 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        unsigned __int8 (__fastcall *a5)(__int64, __int64),
        __int64 a6)
{
  unsigned __int16 v6; // r10
  __int16 v7; // r12
  char *v10; // rcx
  __int64 v11; // r13
  _QWORD *v12; // rdx
  __int64 *v13; // rbx
  __int64 v14; // rbx
  _BYTE *i; // rdx
  signed __int64 v16; // rax
  bool v17; // cc
  signed __int64 v18; // rax
  __int64 *v19; // rbx
  _QWORD *j; // rdx
  char *v21; // rax
  unsigned __int64 v22; // rcx
  signed __int64 v23; // rax
  signed __int64 v24; // rax
  int v25; // ecx
  int v26; // ecx
  void *v27; // rcx
  int v28; // ecx
  HANDLE *v29; // rcx
  __int64 *v30; // [rsp+30h] [rbp-48h]
  _QWORD *v31; // [rsp+38h] [rbp-40h]
  int v32; // [rsp+88h] [rbp+10h]

  v32 = a2;
  v6 = *(_WORD *)(a3 + 44);
  v7 = a4;
  if ( ((unsigned __int16)a4 & v6) != a4 )
  {
    if ( !v6 )
    {
      v10 = *(char **)a3;
      *(_DWORD *)(a3 + 36) = 0;
      memset_0(v10, 0, (unsigned __int64)*(unsigned int *)(a3 + 32) << 6);
      v11 = *(_QWORD *)(a1 + 24) + 16LL;
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)(*(_QWORD *)(a1 + 24) + 32LL));
      v12 = *(_QWORD **)(v11 + 8);
      v13 = v12;
      v31 = v12;
      if ( !v12 )
      {
        goto LABEL_7;
      }
      if ( (*v12 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
      {
        v12 = *(_QWORD **)(v11 + 8);
      }
      v14 = *v13;
      if ( (v14 & 1) != 0 )
      {
LABEL_7:
        for ( i = v12 + 1; ; i += 8 )
        {
          if ( (unsigned __int64)i >= *(_QWORD *)(v11 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v11 + 4) >> 5) )
          {
            goto LABEL_37;
          }
          if ( (*i & 1) == 0 )
          {
            break;
          }
        }
        _mm_lfence();
        v14 = *(_QWORD *)i;
        v31 = i;
      }
      v30 = (__int64 *)v14;
      if ( v14 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 16)) <= 1 )
        {
          __fastfail(0xEu);
        }
        while ( 1 )
        {
          if ( *(_QWORD *)(v14 + 56) != a1 )
          {
            RmpObjectRelease((char *)v14);
            goto LABEL_17;
          }
          if ( !a5 || a5(v14, a6) )
          {
            v21 = *(char **)a3;
            v22 = (unsigned __int64)*(unsigned int *)(a3 + 36) << 6;
            *(_QWORD *)&v21[v22] = 0LL;
            *(_QWORD *)&v21[v22 + 8] = 0LL;
            *(_QWORD *)&v21[v22 + 16] = 0LL;
            *(_QWORD *)&v21[v22 + 24] = 0LL;
            *(_QWORD *)&v21[v22 + 32] = 0LL;
            *(_QWORD *)&v21[v22 + 40] = 0LL;
            *(_QWORD *)&v21[v22 + 56] = 0LL;
            *(_QWORD *)&v21[v22 + 48] = v14;
            ++*(_DWORD *)(a3 + 36);
            v23 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 16), 0xFFFFFFFFFFFFFFFFuLL);
            v17 = v23 <= 1;
            v24 = v23 - 1;
            if ( v17 )
            {
              if ( v24 )
              {
                goto LABEL_43;
              }
              v25 = *(_DWORD *)(v14 + 40);
              if ( v25 == 3 )
              {
                goto LABEL_48;
              }
              if ( v25 )
              {
                v26 = v25 - 1;
                if ( !v26 )
                {
                  v27 = *(void **)(v14 + 56);
                  if ( v27 )
                  {
                    goto LABEL_35;
                  }
                  goto LABEL_48;
                }
LABEL_54:
                if ( v26 == 1 && !*(_DWORD *)(v14 + 96) && !*(_DWORD *)(v14 + 100) )
                {
                  NtDeleteWnfStateName((PCWNF_STATE_NAME)(v14 + 96));
                }
                goto LABEL_48;
              }
LABEL_50:
              RmpEmptyWorkerCleanup((_TP_WORK **)(v14 + 1320));
              v29 = *(HANDLE **)(v14 + 56);
              if ( v29 )
              {
                RmpPartitionRelease(v29);
              }
              HampHostCleanup((struct _RM_HAM_ACTIVITY_HOST *)(v14 + 64));
              goto LABEL_48;
            }
          }
          else
          {
            v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 16), 0xFFFFFFFFFFFFFFFFuLL);
            v17 = v16 <= 1;
            v18 = v16 - 1;
            if ( v17 )
            {
              if ( v18 )
              {
LABEL_43:
                __fastfail(0xEu);
              }
              v28 = *(_DWORD *)(v14 + 40);
              if ( v28 == 3 )
              {
                goto LABEL_48;
              }
              if ( v28 )
              {
                v26 = v28 - 1;
                if ( !v26 )
                {
                  v27 = *(void **)(v14 + 56);
                  if ( v27 )
                  {
LABEL_35:
                    NtClose(v27);
                  }
LABEL_48:
                  HampFreeHeap((void *)v14);
                  goto LABEL_17;
                }
                goto LABEL_54;
              }
              goto LABEL_50;
            }
          }
LABEL_17:
          v19 = v30;
          if ( !v30 )
          {
            goto LABEL_21;
          }
          if ( (*v30 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
          {
            v19 = v30;
          }
          v14 = *v19;
          if ( (v14 & 1) != 0 )
          {
LABEL_21:
            for ( j = v31 + 1; ; ++j )
            {
              if ( (unsigned __int64)j >= *(_QWORD *)(v11 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v11 + 4) >> 5) )
              {
                goto LABEL_36;
              }
              v14 = *j;
              if ( (*j & 1) == 0 )
              {
                break;
              }
            }
            v31 = j;
          }
          v30 = (__int64 *)v14;
          if ( !v14 )
          {
LABEL_36:
            v7 = a4;
            break;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 16)) <= 1 )
          {
            __fastfail(0xEu);
          }
        }
      }
LABEL_37:
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v11 + 16));
      a2 = v32;
    }
    if ( *(_DWORD *)(a3 + 36) )
    {
      RmpActivityHostPopulateMetrics(a3, v7, a2);
    }
  }
}
