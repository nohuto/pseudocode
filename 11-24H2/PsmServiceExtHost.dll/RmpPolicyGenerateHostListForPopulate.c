/*
 * XREFs of ?RmpPolicyGenerateHostListForPopulate@@YAXPEAU_RM_PARTITION@@PEAU_RM_POLICY_WORK_BUFFER@@P6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z3@Z
 * Callers:
 *     ?RmpOfferLazyDecommitQueuePartitionHosts@@YAJPEAU_RM_PARTITION@@PEAX@Z
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostCleanup@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpEmptyWorkerCleanup@@YAXPEAU_RM_EMPTY_WORKER_CONTEXT@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpPartitionRelease@@YAXPEAU_RM_PARTITION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall RmpPolicyGenerateHostListForPopulate(
        struct _RM_PARTITION *a1,
        struct _RM_POLICY_WORK_BUFFER *a2,
        unsigned __int8 (__fastcall *a3)(__int64, void *),
        void *a4)
{
  size_t v7; // r8
  __int64 v9; // r15
  __int64 *v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // rbx
  __int64 *j; // rdx
  signed __int64 v14; // rax
  bool v15; // cc
  signed __int64 v16; // rax
  __int64 *v17; // rbx
  __int64 *i; // rdx
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  signed __int64 v21; // rax
  signed __int64 v22; // rax
  int v23; // ecx
  int v24; // ecx
  void *v25; // rcx
  int v26; // ecx
  int v27; // ecx
  void *v28; // rcx
  HANDLE *v29; // rcx
  HANDLE *v30; // rcx
  __int64 *v31; // [rsp+30h] [rbp-38h]
  __int64 *v32; // [rsp+38h] [rbp-30h]

  v7 = (unsigned __int64)*((unsigned int *)a2 + 8) << 6;
  *((_DWORD *)a2 + 9) = 0;
  memset_0(*(void **)a2, 0, v7);
  v9 = *((_QWORD *)a1 + 3) + 16LL;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(*((_QWORD *)a1 + 3) + 32LL));
  v10 = *(__int64 **)(v9 + 8);
  v11 = v10;
  v32 = v10;
  if ( !v10 )
  {
    goto LABEL_5;
  }
  if ( (*v10 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
  {
    v10 = *(__int64 **)(v9 + 8);
  }
  v12 = *v11;
  if ( (v12 & 1) == 0 )
  {
LABEL_9:
    v31 = (__int64 *)v12;
    if ( v12 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 16)) <= 1 )
      {
LABEL_25:
        __fastfail(0xEu);
      }
      while ( 1 )
      {
        if ( *(struct _RM_PARTITION **)(v12 + 56) == a1 )
        {
          if ( !a3 || a3(v12, a4) )
          {
            v19 = *(_QWORD *)a2;
            v20 = (unsigned __int64)*((unsigned int *)a2 + 9) << 6;
            *(_QWORD *)(v20 + v19) = 0LL;
            *(_QWORD *)(v20 + v19 + 8) = 0LL;
            *(_QWORD *)(v20 + v19 + 16) = 0LL;
            *(_QWORD *)(v20 + v19 + 24) = 0LL;
            *(_QWORD *)(v20 + v19 + 32) = 0LL;
            *(_QWORD *)(v20 + v19 + 40) = 0LL;
            *(_QWORD *)(v20 + v19 + 56) = 0LL;
            *(_QWORD *)(v20 + v19 + 48) = v12;
            ++*((_DWORD *)a2 + 9);
            v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 16), 0xFFFFFFFFFFFFFFFFuLL);
            v15 = v21 <= 1;
            v22 = v21 - 1;
            if ( v15 )
            {
              if ( v22 )
              {
                goto LABEL_38;
              }
              v23 = *(_DWORD *)(v12 + 40);
              if ( v23 != 3 )
              {
                if ( v23 )
                {
                  v24 = v23 - 1;
                  if ( v24 )
                  {
                    if ( v24 == 1 && !*(_DWORD *)(v12 + 96) && !*(_DWORD *)(v12 + 100) )
                    {
                      NtDeleteWnfStateName((PCWNF_STATE_NAME)(v12 + 96));
                    }
                  }
                  else
                  {
                    v25 = *(void **)(v12 + 56);
                    if ( v25 )
                    {
                      NtClose(v25);
                    }
                  }
                }
                else
                {
                  RmpEmptyWorkerCleanup((_TP_WORK **)(v12 + 1320));
                  v30 = *(HANDLE **)(v12 + 56);
                  if ( v30 )
                  {
                    RmpPartitionRelease(v30);
                  }
                  HampHostCleanup((struct _RM_HAM_ACTIVITY_HOST *)(v12 + 64));
                }
              }
              HampFreeHeap((void *)v12);
            }
          }
          else
          {
            v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 16), 0xFFFFFFFFFFFFFFFFuLL);
            v15 = v14 <= 1;
            v16 = v14 - 1;
            if ( v15 )
            {
              if ( v16 )
              {
LABEL_38:
                __fastfail(0xEu);
              }
              v26 = *(_DWORD *)(v12 + 40);
              if ( v26 != 3 )
              {
                if ( v26 )
                {
                  v27 = v26 - 1;
                  if ( v27 )
                  {
                    if ( v27 == 1 && !*(_DWORD *)(v12 + 96) && !*(_DWORD *)(v12 + 100) )
                    {
                      NtDeleteWnfStateName((PCWNF_STATE_NAME)(v12 + 96));
                    }
                  }
                  else
                  {
                    v28 = *(void **)(v12 + 56);
                    if ( v28 )
                    {
                      NtClose(v28);
                    }
                  }
                }
                else
                {
                  RmpEmptyWorkerCleanup((_TP_WORK **)(v12 + 1320));
                  v29 = *(HANDLE **)(v12 + 56);
                  if ( v29 )
                  {
                    RmpPartitionRelease(v29);
                  }
                  HampHostCleanup((struct _RM_HAM_ACTIVITY_HOST *)(v12 + 64));
                }
              }
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v12);
            }
          }
        }
        else
        {
          RmpObjectRelease((char *)v12);
        }
        v17 = v31;
        if ( !v31 )
        {
          goto LABEL_19;
        }
        if ( (*v31 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
        {
          v17 = v31;
        }
        v12 = *v17;
        if ( (v12 & 1) != 0 )
        {
LABEL_19:
          for ( i = v32 + 1; ; ++i )
          {
            if ( (unsigned __int64)i >= *(_QWORD *)(v9 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v9 + 4) >> 5) )
            {
              goto LABEL_35;
            }
            v12 = *i;
            if ( (*i & 1) == 0 )
            {
              break;
            }
          }
          v32 = i;
        }
        v31 = (__int64 *)v12;
        if ( !v12 )
        {
          break;
        }
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 16)) <= 1 )
        {
          goto LABEL_25;
        }
      }
    }
  }
  else
  {
LABEL_5:
    for ( j = v10 + 1;
          (unsigned __int64)j < *(_QWORD *)(v9 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v9 + 4) >> 5);
          ++j )
    {
      if ( (*(_BYTE *)j & 1) == 0 )
      {
        _mm_lfence();
        v12 = *j;
        v32 = j;
        goto LABEL_9;
      }
    }
  }
LABEL_35:
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v9 + 16));
}
