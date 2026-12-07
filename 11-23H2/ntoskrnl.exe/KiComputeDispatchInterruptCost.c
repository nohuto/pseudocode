/*
 * XREFs of KiComputeDispatchInterruptCost
 * Callers:
 *     KeInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HviGetEnlightenmentInformation
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     KeQueryPerformanceCounter
 *     KeWaitForMultipleObjects
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KiComputeDispatchInterruptCost(__int64 a1, __int64 a2)
{
  struct _KWAIT_BLOCK *WaitBlockArray; // r15
  unsigned int v3; // edi
  char *Pool2; // rax
  _QWORD *v5; // r13
  char *v6; // rcx
  __int64 v7; // rdx
  char *v8; // rax
  PVOID *v9; // r12
  __int64 v10; // rsi
  ULONG v11; // r14d
  volatile signed __int32 *SchedulerAssist; // rcx
  unsigned int v13; // ebx
  bool v14; // bp
  char *v15; // rsi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v17; // r8
  ULONG v18; // ebx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned int v23; // ebx
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  ULONG v27; // [rsp+40h] [rbp-78h]
  __int64 v28; // [rsp+48h] [rbp-70h]
  __int64 v29; // [rsp+50h] [rbp-68h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+58h] [rbp-60h] BYREF
  __int128 v31; // [rsp+60h] [rbp-58h] BYREF
  __int128 v32; // [rsp+70h] [rbp-48h] BYREF
  int v33; // [rsp+B0h] [rbp-8h]

  PerformanceFrequency.QuadPart = 0LL;
  WaitBlockArray = 0LL;
  v32 = 0LL;
  if ( (_DWORD)KeNumberProcessors_0 == 1 )
  {
    return 0;
  }
  if ( (unsigned __int8)HviIsAnyHypervisorPresent(a1, a2)
    && ((v31 = 0LL, HviGetHypervisorFeatures(&v31), (v31 & 0x100000000000LL) == 0)
     || (HviGetEnlightenmentInformation(&v32), (v32 & 0x1000) != 0)) )
  {
    return 0;
  }
  else
  {
    v3 = 16;
    if ( (unsigned int)KeNumberProcessors_0 < 0x10 )
    {
      v3 = KeNumberProcessors_0;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 104LL * v3, 'cidK');
    v5 = Pool2;
    if ( Pool2 )
    {
      if ( v3 )
      {
        v6 = Pool2 + 81;
        v7 = v3;
        do
        {
          *(_WORD *)(v6 - 1) = 1;
          *(_QWORD *)(v6 + 15) = v6 + 7;
          *(_QWORD *)(v6 + 7) = v6 + 7;
          v8 = v6 - 81;
          v6[1] = 6;
          *(_DWORD *)(v6 + 3) = 0;
          *(_QWORD *)(v6 - 49) = v6 - 81;
          *(_WORD *)(v6 - 79) = 0;
          *(_QWORD *)(v6 - 57) = KiComputeDispatchInterruptCostDpcRoutine;
          *(_QWORD *)(v6 - 25) = 0LL;
          *(_QWORD *)(v6 - 65) = 0LL;
          *(v6 - 80) = 2;
          v6 += 104;
          *v8 = 19;
          --v7;
        }
        while ( v7 );
      }
      v9 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v3, 'cidK');
      if ( v9
        && (WaitBlockArray = (struct _KWAIT_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 48LL * v3, 'cidK')) != 0LL )
      {
        v28 = 0LL;
        v10 = 0LL;
        v27 = 0;
        KeQueryPerformanceCounter(&PerformanceFrequency);
        v29 = 5LL;
        do
        {
          v11 = 0;
          _disable();
          SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _InterlockedOr(SchedulerAssist, 0x200000u);
          }
          v13 = 0;
          v14 = (v33 & 0x200) != 0;
          if ( v3 )
          {
            do
            {
              if ( v13 != KeGetPcr()->Prcb.Number )
              {
                v15 = (char *)&v5[13 * v11];
                v9[v11] = v15 + 80;
                if ( !*((_QWORD *)v15 + 7) )
                {
                  *((_WORD *)v15 + 1) = v13 + 2048;
                }
                *((LARGE_INTEGER *)v15 + 8) = KeQueryPerformanceCounter(0LL);
                KiInsertQueueDpc((ULONG_PTR)&v5[13 * v11++], 0LL, 0LL, 0LL, 0);
              }
              ++v13;
            }
            while ( v13 < v3 );
            v10 = v28;
          }
          if ( v14 )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v17 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
            if ( v17 )
            {
              _m_prefetchw(v17);
              v25 = *v17;
              do
              {
                v26 = v25;
                v25 = _InterlockedCompareExchange(v17, v25 & 0xFFDFFFFF, v25);
              }
              while ( v26 != v25 );
              if ( (v25 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
            _enable();
          }
          KeWaitForMultipleObjects(v11, v9, WaitAll, Executive, 0, 0, 0LL, WaitBlockArray);
          v18 = v27;
          if ( v11 )
          {
            v18 = v11 + v27;
            v19 = v11;
            v27 += v11;
            v20 = v5 + 8;
            do
            {
              v21 = v20[1] - *v20;
              v20 += 13;
              v10 += v21;
              --v19;
            }
            while ( v19 );
            v28 = v10;
          }
          --v29;
        }
        while ( v29 );
        v22 = v18;
        v23 = 0;
        KiDispatchInterruptCost = 1000000
                                * (unsigned __int64)KeGetCurrentPrcb()->MHz
                                * v10
                                / PerformanceFrequency.QuadPart
                                / v22;
      }
      else
      {
        v23 = -1073741801;
      }
      ExFreePoolWithTag(v5, 0);
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      if ( WaitBlockArray )
      {
        ExFreePoolWithTag(WaitBlockArray, 0);
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v23;
}
