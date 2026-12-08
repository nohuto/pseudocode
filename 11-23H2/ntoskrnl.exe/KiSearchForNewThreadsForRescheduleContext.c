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
  char v8; // di
  int ready; // eax
  char v10; // dl
  volatile signed __int64 *j; // r8
  volatile signed __int64 *result; // rax
  volatile signed __int64 **v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdi
  __int64 v16; // r15
  __int64 v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rsi
  __int64 CanLocalReadyThreadBeScheduledToRescheduleContext; // rsi
  _DWORD v23[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v24[54]; // [rsp+40h] [rbp-C0h] BYREF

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
    v23[0] = 0;
    while ( _interlockedbittestandset64(v5, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(v23);
      }
      while ( *(_QWORD *)v5 );
    }
  }
LABEL_9:
  memset(v24, 0, sizeof(v24));
  KiStartReadyQueueEnumeratorForRescheduleContext((__int64)v24, a1);
LABEL_10:
  if ( BYTE5(v24[1]) != 4 )
  {
    if ( BYTE5(v24[1]) )
    {
      goto LABEL_36;
    }
    v8 = 1;
    while ( 1 )
    {
      if ( v8 == 1 )
      {
        v10 = 0;
        goto LABEL_17;
      }
      if ( v8 == 2 )
      {
        break;
      }
      if ( v8 == 3 )
      {
        v10 = 1;
LABEL_17:
        ready = KiReadyQueueEnumeratorStartNormalQueuesPhase((__int64)v24, v10);
LABEL_18:
        if ( ready >= 0 )
        {
          goto LABEL_20;
        }
      }
      if ( (unsigned __int8)++v8 >= 4u )
      {
LABEL_20:
        BYTE5(v24[1]) = v8;
        if ( v8 == 4 )
        {
          goto LABEL_21;
        }
LABEL_36:
        v24[5] = *(_QWORD *)v24[5];
        if ( v24[5] == v24[4] )
        {
          while ( (int)KiAdvanceReadyQueueEnumeratorToNextList((__int64)v24) >= 0 )
          {
            v24[5] = *(_QWORD *)v24[5];
            if ( v24[5] != v24[4] )
            {
              goto LABEL_37;
            }
          }
          goto LABEL_21;
        }
LABEL_37:
        v15 = v24[5] - 216LL;
        v16 = v24[6 * BYTE2(v24[1]) + 6];
        if ( BYTE5(v24[1]) == 2 )
        {
          v17 = 0LL;
        }
        else if ( BYTE4(v24[1]) == 1 )
        {
          v17 = v24[6 * BYTE2(v24[1]) + 7];
        }
        else
        {
          v17 = 0LL;
        }
        if ( KiCheckThreadAffinity(v24[5] - 216LL) )
        {
          if ( !v18
            && (v20 = *(_QWORD *)(v15 + 104)) != 0
            && (v21 = *(unsigned int *)(v16 + 216) + v20) != 0
            && (unsigned int)KiGetThreadEffectiveRankNonZero(v19, v21, 1, 0LL) )
          {
            KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)v24, v15);
            *(_DWORD *)(v15 + 536) = *(_DWORD *)(v16 + 36);
            KiAddThreadToScbQueue((_RTL_RB_TREE *)v16, v21, v15, 0);
          }
          else
          {
            CanLocalReadyThreadBeScheduledToRescheduleContext = KiCanLocalReadyThreadBeScheduledToRescheduleContext(
                                                                  a1,
                                                                  v15,
                                                                  v16,
                                                                  v17);
            if ( CanLocalReadyThreadBeScheduledToRescheduleContext )
            {
              KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)v24, v15);
              if ( !v15 )
              {
                goto LABEL_21;
              }
              KiScheduleThreadToRescheduleContext(a1, v15, CanLocalReadyThreadBeScheduledToRescheduleContext, 0, a2);
              goto LABEL_9;
            }
          }
        }
        else
        {
          KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)v24, v15);
          KiInsertDeferredReadyList(a2, v15);
        }
        goto LABEL_10;
      }
    }
    ready = KiReadyQueueEnumeratorStartScbQueuesPhase((__int64)v24);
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
    v13 = (volatile signed __int64 **)(a1 + 24);
    v14 = *a1;
    do
    {
      if ( *v13 > j && (!result || *v13 < result) )
      {
        result = *v13;
      }
      v13 += 5;
      --v14;
    }
    while ( v14 );
    if ( !result )
    {
      break;
    }
    _InterlockedAnd64(result, 0LL);
  }
  return result;
}
