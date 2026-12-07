/*
 * XREFs of KiSearchForNewThreadsForRescheduleContext
 * Callers:
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KeYieldExecution
 *     KiApplyForegroundBoostThread
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExitThreadWait
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSearchForNewThread
 *     KiSearchForNewThreadOnProcessor
 *     KiSetPriorityThread
 *     KiSetSystemAffinityThread
 *     KiSoftParkElectionUnparkProcessor
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiAddThreadToScbQueue
 *     KiAdvanceReadyQueueEnumeratorToNextList
 *     KiCanLocalReadyThreadBeScheduledToRescheduleContext
 *     KiCheckThreadAffinity
 *     KiGetThreadEffectiveRankNonZero
 *     KiInsertDeferredReadyList
 *     KiReadyQueueEnumeratorStartNormalQueuesPhase
 *     KiReadyQueueEnumeratorStartScbQueuesPhase
 *     KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 *     KiScheduleThreadToRescheduleContext
 *     KiStartReadyQueueEnumeratorForRescheduleContext
 *     memset
 */

volatile signed __int64 *__fastcall KiSearchForNewThreadsForRescheduleContext(unsigned __int8 *a1, __int64 a2)
{
  volatile signed __int32 *i; // r8
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 **v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  char v9; // di
  int ready; // eax
  char v11; // dl
  volatile signed __int64 *j; // r8
  volatile signed __int64 *result; // rax
  volatile signed __int64 **v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdi
  __int64 v17; // r15
  __int64 v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rsi
  __int64 CanLocalReadyThreadBeScheduledToRescheduleContext; // rsi
  _DWORD v24[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v25[54]; // [rsp+40h] [rbp-C0h] BYREF

  for ( i = 0LL; ; i = v5 )
  {
    v5 = 0LL;
    if ( !*a1 )
    {
      break;
    }
    v6 = (volatile signed __int32 **)(a1 + 24);
    v7 = *a1;
    do
    {
      if ( *v6 > i && (!v5 || *v6 < v5) )
      {
        v5 = *v6;
      }
      v6 += 5;
      --v7;
    }
    while ( v7 );
    if ( !v5 )
    {
      break;
    }
    v24[0] = 0;
    while ( _interlockedbittestandset64(v5, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(v24);
      }
      while ( *(_QWORD *)v5 );
    }
  }
LABEL_9:
  memset(v25, 0, sizeof(v25));
  KiStartReadyQueueEnumeratorForRescheduleContext((__int64)v25, a1);
LABEL_10:
  if ( BYTE5(v25[1]) != 4 )
  {
    if ( BYTE5(v25[1]) )
    {
      goto LABEL_36;
    }
    v9 = 1;
    while ( 1 )
    {
      if ( v9 == 1 )
      {
        v11 = 0;
        goto LABEL_17;
      }
      if ( v9 == 2 )
      {
        break;
      }
      if ( v9 == 3 )
      {
        v11 = 1;
LABEL_17:
        ready = KiReadyQueueEnumeratorStartNormalQueuesPhase((__int64)v25, v11);
LABEL_18:
        if ( ready >= 0 )
        {
          goto LABEL_20;
        }
      }
      if ( (unsigned __int8)++v9 >= 4u )
      {
LABEL_20:
        BYTE5(v25[1]) = v9;
        if ( v9 == 4 )
        {
          goto LABEL_21;
        }
LABEL_36:
        v25[5] = *(_QWORD *)v25[5];
        if ( v25[5] == v25[4] )
        {
          while ( (int)KiAdvanceReadyQueueEnumeratorToNextList((__int64)v25) >= 0 )
          {
            v25[5] = *(_QWORD *)v25[5];
            if ( v25[5] != v25[4] )
            {
              goto LABEL_37;
            }
          }
          goto LABEL_21;
        }
LABEL_37:
        v16 = v25[5] - 216LL;
        v17 = v25[6 * BYTE2(v25[1]) + 6];
        if ( BYTE5(v25[1]) == 2 )
        {
          v18 = 0LL;
        }
        else if ( BYTE4(v25[1]) == 1 )
        {
          v18 = v25[6 * BYTE2(v25[1]) + 7];
        }
        else
        {
          v18 = 0LL;
        }
        if ( KiCheckThreadAffinity(v25[5] - 216LL) )
        {
          if ( !v19
            && (v21 = *(_QWORD *)(v16 + 104)) != 0
            && (v22 = *(unsigned int *)(v17 + 216) + v21) != 0
            && (unsigned int)KiGetThreadEffectiveRankNonZero(v20, v22, 1, 0LL) )
          {
            KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)v25, v16);
            *(_DWORD *)(v16 + 536) = *(_DWORD *)(v17 + 36);
            KiAddThreadToScbQueue((_RTL_RB_TREE *)v17, v22, v16, 0);
          }
          else
          {
            CanLocalReadyThreadBeScheduledToRescheduleContext = KiCanLocalReadyThreadBeScheduledToRescheduleContext(
                                                                  a1,
                                                                  v16,
                                                                  v17,
                                                                  v18);
            if ( CanLocalReadyThreadBeScheduledToRescheduleContext )
            {
              KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)v25, v16);
              if ( !v16 )
              {
                goto LABEL_21;
              }
              KiScheduleThreadToRescheduleContext(a1, v16, CanLocalReadyThreadBeScheduledToRescheduleContext, 0, a2);
              goto LABEL_9;
            }
          }
        }
        else
        {
          KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)v25, v16);
          KiInsertDeferredReadyList(a2, v16);
        }
        goto LABEL_10;
      }
    }
    ready = KiReadyQueueEnumeratorStartScbQueuesPhase((__int64)v25, v8);
    goto LABEL_18;
  }
LABEL_21:
  for ( j = 0LL; ; j = result )
  {
    result = 0LL;
    if ( !*a1 )
    {
      break;
    }
    v14 = (volatile signed __int64 **)(a1 + 24);
    v15 = *a1;
    do
    {
      if ( *v14 > j && (!result || *v14 < result) )
      {
        result = *v14;
      }
      v14 += 5;
      --v15;
    }
    while ( v15 );
    if ( !result )
    {
      break;
    }
    _InterlockedAnd64(result, 0LL);
  }
  return result;
}
