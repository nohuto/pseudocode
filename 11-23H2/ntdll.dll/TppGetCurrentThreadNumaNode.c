/*
 * XREFs of TppGetCurrentThreadNumaNode
 * Callers:
 *     RtlpTpIoAlloc
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TpAllocPoolInternal
 *     TpAllocWait
 *     TppAllocAlpcCompletion
 *     TppInitializeTimerSubQueue
 *     TppWorkerThread
 *     TppWorkInitialize
 *     TpReserveTaskPost
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 */

void __fastcall TppGetCurrentThreadNumaNode(__int64 a1, int *a2, _BYTE *a3, _WORD *a4)
{
  unsigned __int64 Number; // r12
  int v9; // r15d
  int Group; // ebp
  unsigned int ActiveProcessorCount; // eax
  int v12; // edx
  __int64 v13; // r9
  __int64 v14; // rax

  Number = NtCurrentTeb()->CurrentIdealProcessor.Number;
  v9 = TppNumberNodes;
  Group = NtCurrentTeb()->CurrentIdealProcessor.Group;
  if ( !a1 || (ActiveProcessorCount = *(_DWORD *)(a1 + 440)) == 0 )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  if ( *(_DWORD *)(a1 + 424) != ActiveProcessorCount )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
    TppAdjustRunningThreadGoalWithLock(a1);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
  }
  v12 = 0;
  if ( TppNumberNodes )
  {
    v13 = *(_QWORD *)(a1 + 48);
    while ( 1 )
    {
      if ( *(_WORD *)(v13 + 16LL * (unsigned int)(Group + TppMaximumGroups * v12) + 8) == (_WORD)Group )
      {
        v14 = *(_QWORD *)(v13 + 16LL * (unsigned int)(Group + TppMaximumGroups * v12));
        if ( _bittest64(&v14, Number) )
        {
          break;
        }
      }
      if ( ++v12 >= (unsigned int)TppNumberNodes )
      {
        goto LABEL_13;
      }
    }
    v9 = v12;
  }
LABEL_13:
  *a2 = v9;
  if ( a3 )
  {
    *a3 = Number;
  }
  if ( a4 )
  {
    *a4 = Group;
  }
}
