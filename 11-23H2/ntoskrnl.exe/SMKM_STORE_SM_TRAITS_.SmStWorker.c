/*
 * XREFs of ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     ?SmStWorkerThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStWorkItemGet@?$SMKM_STORE@USM_TRAITS@@@@SAPEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAK@Z
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 *     ?StDrainReadContextList@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StLazyWorkMgrRunExpiredWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 *     ?StStoreWorkItemCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     ExfTryToWakePushLock
 *     IoSetThreadHardErrorMode
 *     KeAbPostRelease
 *     KeDelayExecutionThread
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KiCheckForKernelApcDelivery
 *     KiQueryUnbiasedInterruptTime
 *     MiChargeResident
 *     MmSetHardFaultBehavior
 *     SmSetThreadPagePriority
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStWorker(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // esi
  __int64 v4; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // edi
  struct _KTHREAD *CurrentThread; // rdi
  NTSTATUS v9; // eax
  NTSTATUS v10; // ecx
  __int64 result; // rax
  __int64 v12; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  struct _KTHREAD *v14; // rcx
  bool v15; // zf
  char v16; // al
  struct _KTHREAD *v17; // rcx
  unsigned __int64 *v18; // rdi
  struct _KTHREAD *v19; // rcx
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF
  int v21; // [rsp+90h] [rbp+38h] BYREF
  int v22; // [rsp+98h] [rbp+40h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+A0h] [rbp+48h] BYREF
  LARGE_INTEGER Interval; // [rsp+A8h] [rbp+50h] BYREF

  v1 = *(_QWORD *)a1;
  v22 = 0;
  v3 = 0;
  IoSetThreadHardErrorMode(0);
  BugCheckParameter1 = (ULONG_PTR)KeGetCurrentThread();
  v4 = *(unsigned __int8 *)(v1 + 6022);
  if ( (_DWORD)v4 == 4 )
  {
    v5 = *(_DWORD *)(v1 + 6736);
  }
  else
  {
    v5 = *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition + v4);
  }
  KeSetActualBasePriorityThread(BugCheckParameter1, v5);
  v6 = 0;
  v7 = 0;
  if ( (*(_BYTE *)(v1 + 6021) & 4) != 0 )
  {
    SmSetThreadPagePriority((struct _KTHREAD **)&BugCheckParameter1, 0LL);
    CurrentThread = KeGetCurrentThread();
    if ( (unsigned int)MiChargeResident(
                         *(void **)(qword_140C67488 + 8LL * CurrentThread->ApcState.Process[1].IdealProcessor[25]),
                         0x1AuLL,
                         1024LL) )
    {
      --CurrentThread->SpecialApcDisable;
      LOBYTE(CurrentThread[1].Queue) |= 4u;
    }
    else
    {
      v3 = -1073741670;
    }
    v6 = v3;
    v7 = v3;
    *(_DWORD *)(BugCheckParameter1 + 1380) |= 2u;
    v3 = v3 >= 0;
  }
  *(_DWORD *)(a1 + 32) = v6;
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  if ( v7 >= 0 )
  {
    Object[0] = (PVOID)(v1 + 6128);
    Object[1] = (PVOID)(v1 + 6152);
    while ( 1 )
    {
LABEL_9:
      v9 = KeWaitForMultipleObjects(
             2u,
             Object,
             WaitAny,
             Executive,
             0,
             0,
             (PLARGE_INTEGER)((v1 + 6600) & -(__int64)(*(_QWORD *)(v1 + 6600) != 0LL)),
             0LL);
      v21 = v9;
      v10 = v9;
      if ( v9 < 2 )
      {
        goto LABEL_10;
      }
      if ( v9 == STATUS_TIMEOUT )
      {
        SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(v1);
        ST_STORE<SM_TRAITS>::StDrainReadContextList((_SLIST_HEADER *)v1);
        LOBYTE(v12) = 1;
        *(_QWORD *)(v1 + 5928) += *(_QWORD *)(v1 + 5920);
        UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v12);
        ST_STORE<SM_TRAITS>::StLazyWorkMgrRunExpiredWork(v1 + 5744, UnbiasedInterruptTime);
        if ( (*(_BYTE *)(v1 + 6021) & 4) != 0 )
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 6024), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v1 + 6024));
          }
          KeAbPostRelease(v1 + 6024);
          v14 = KeGetCurrentThread();
          v15 = v14->SpecialApcDisable++ == -1;
          if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v14->ApcState.ApcListHead[0].Flink != &v14->152 )
          {
            KiCheckForKernelApcDelivery();
          }
        }
        v10 = 0;
        v21 = 0;
LABEL_10:
        if ( !v10 )
        {
          KeResetEvent((PRKEVENT)Object[0]);
          while ( 1 )
          {
            while ( 1 )
            {
              v18 = SMKM_STORE<SM_TRAITS>::SmStWorkItemGet(v1, &v22);
              if ( !v18 )
              {
                goto LABEL_9;
              }
              SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(v1);
              v16 = *(_BYTE *)(v1 + 6021);
              if ( (v16 & 1) == 0 || v22 )
              {
                break;
              }
              ST_STORE<SM_TRAITS>::StStoreWorkItemCleanup(v1, v18);
LABEL_31:
              if ( (*(_BYTE *)(v1 + 6021) & 4) != 0 )
              {
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 6024), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock((volatile signed __int64 *)(v1 + 6024));
                }
                KeAbPostRelease(v1 + 6024);
                v17 = KeGetCurrentThread();
                v15 = v17->SpecialApcDisable++ == -1;
                if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v17->ApcState.ApcListHead[0].Flink != &v17->152 )
                {
                  KiCheckForKernelApcDelivery();
                }
              }
            }
            if ( (v16 & 2) == 0 || (*(_DWORD *)v18 & 7) != 0 )
            {
              v21 = ST_STORE<SM_TRAITS>::StWorkItemProcess((_QWORD *)v1, (unsigned __int64)v18);
              if ( v21 == 259 )
              {
                goto LABEL_31;
              }
            }
            else
            {
              v21 = -1073741058;
            }
            if ( (*(_BYTE *)(v1 + 6021) & 4) != 0 )
            {
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 6024), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)(v1 + 6024));
              }
              KeAbPostRelease(v1 + 6024);
              v19 = KeGetCurrentThread();
              v15 = v19->SpecialApcDisable++ == -1;
              if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v19->ApcState.ApcListHead[0].Flink != &v19->152 )
              {
                KiCheckForKernelApcDelivery();
              }
            }
            SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFree(*(_QWORD *)(v1 + 6728), v1, (__int128 *)v18, &v21);
          }
        }
        if ( v10 == STATUS_WAIT_1 )
        {
          break;
        }
      }
    }
  }
  if ( v3 )
  {
    MmSetHardFaultBehavior((__int64)KeGetCurrentThread(), 0);
  }
  Interval.QuadPart = -150000LL;
  while ( 1 )
  {
    result = *(unsigned int *)(v1 + 6740);
    if ( !(_DWORD)result )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, &Interval);
  }
  return result;
}
