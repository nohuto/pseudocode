/*
 * XREFs of PspRemoveProcessFromJobChain
 * Callers:
 *     PspAssignProcessToJob
 *     PspEnforceLimitsJobPostCallback
 *     PspProcessDelete
 *     PspRundownSingleProcess
 *     PspTerminateProcessesJobCallback
 * Callees:
 *     EtwTraceJobRemoveProcess
 *     KeLeaveCriticalRegionThread
 *     memset
 *     PspChangeProcessExecutionState
 *     PspFoldProcessAccountingIntoJob
 *     PspInitializeProcessExecutionState
 *     PspLockJobConditionally
 *     PspLockRootJobFromProcess
 *     PspRequestProcessExecutionState
 *     PspSendJobNotification
 *     PspSubtractAccountingValues
 *     PspUnlinkJobProcess
 *     PspUnlockJob
 *     PspUnlockJobConditionally
 *     PsQueryStatisticsProcess
 *     PsTerminateProcess
 */

void __fastcall PspRemoveProcessFromJobChain(__int64 BugCheckParameter1, _QWORD *a2, int a3, unsigned int a4)
{
  char v4; // r15
  bool v6; // zf
  int v7; // r14d
  struct _KTHREAD *CurrentThread; // rsi
  bool v11; // r12
  _EJOB *v12; // rbx
  int v13; // esi
  _EPROCESS_VALUES *p_Accounting; // rax
  char v15; // [rsp+20h] [rbp-79h]
  char v16[7]; // [rsp+21h] [rbp-78h] BYREF
  __int64 v17; // [rsp+28h] [rbp-71h] BYREF
  int v18; // [rsp+30h] [rbp-69h]
  _EJOB *v19; // [rsp+38h] [rbp-61h] BYREF
  struct _KTHREAD *v20; // [rsp+40h] [rbp-59h]
  __int64 v21[20]; // [rsp+50h] [rbp-49h] BYREF
  char v22; // [rsp+110h] [rbp+77h]

  v22 = a3;
  v4 = 0;
  v6 = (*(_DWORD *)(BugCheckParameter1 + 2172) & 0x1000) == 0;
  v7 = a3;
  v19 = 0LL;
  v17 = 0LL;
  v16[0] = 0;
  if ( v6 || (a3 & 1) != 0 )
  {
    memset(v21, 0, 0x68uLL);
    CurrentThread = KeGetCurrentThread();
    v20 = CurrentThread;
    v11 = !_interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 1120), 0);
    v15 = 0;
    if ( (v7 & 2) != 0
      && (*(_DWORD *)(BugCheckParameter1 + 1124) & 0x4000000) != 0
      && (*(_DWORD *)(BugCheckParameter1 + 2172) & 0x40) == 0 )
    {
      PsTerminateProcess(BugCheckParameter1, a4);
      v15 = 1;
    }
    v18 = 1;
    PspLockRootJobFromProcess(BugCheckParameter1, (__int64)CurrentThread, &v19, &v17);
    if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
    {
      EtwTraceJobRemoveProcess(BugCheckParameter1, v7, a4);
    }
    if ( (v7 & 4) != 0 && !_interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 1120), 1u) )
    {
      _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter1 + 1120), 0xFFFFFFDF);
      PsQueryStatisticsProcess(BugCheckParameter1, v21);
      v4 = 1;
    }
    v12 = v19;
    if ( v19 )
    {
      v13 = v18;
      do
      {
        PspLockJobConditionally((__int64)v12, &v17);
        if ( v11 )
        {
          --v12->ActiveProcesses;
          if ( (*(_DWORD *)(BugCheckParameter1 + 2172) & 0x20) != 0 )
          {
            --v12->ActiveAuxiliaryProcessCount;
          }
        }
        if ( (v7 & 8) != 0 && v11 )
        {
          ++v12->TotalTerminatedProcesses;
        }
        if ( a2 && (!*a2 || (_EJOB *)*a2 == v12) && v12->CompletionPort && ((1 << a2[1]) & v12->CompletionFilter) != 0 )
        {
          PspSendJobNotification(v12, a2[1], a2[2], 0);
        }
        if ( v4 )
        {
          PspFoldProcessAccountingIntoJob((__int64)v12, BugCheckParameter1, v21);
          if ( v12 != *(_EJOB **)(BugCheckParameter1 + 1296) || v12->SequenceNumber == PspEnforcementSequenceNumber )
          {
            if ( v13 == 1 )
            {
              p_Accounting = &v12->Accounting;
              if ( &v12->Accounting < (_EPROCESS_VALUES *)&v12->ShadowActiveProcessCount )
              {
                while ( !p_Accounting->KernelTime )
                {
                  p_Accounting = (_EPROCESS_VALUES *)((char *)p_Accounting + 8);
                  if ( p_Accounting >= (_EPROCESS_VALUES *)&v12->ShadowActiveProcessCount )
                  {
                    goto LABEL_36;
                  }
                }
                PspSubtractAccountingValues(&v12->Accounting.KernelTime, v21);
                v13 = 2;
              }
            }
          }
          else
          {
            v13 = 0;
          }
        }
LABEL_36:
        PspUnlockJobConditionally((__int64)v12, &v17);
        v12 = v12->ParentJob;
      }
      while ( v12 );
      v12 = v19;
      CurrentThread = v20;
      LOBYTE(v7) = v22;
    }
    PspLockJobConditionally((__int64)v12, &v17);
    if ( (v7 & 1) != 0 )
    {
      PspUnlinkJobProcess((__int64)v12, BugCheckParameter1);
      PspUnlockJobConditionally((__int64)v12, &v17);
      PspUnlockJob(v17, CurrentThread);
    }
    else
    {
      if ( v11 && (*(_DWORD *)(BugCheckParameter1 + 1120) & 4) != 0 && !v15 )
      {
        PspInitializeProcessExecutionState(v16);
        PspRequestProcessExecutionState(BugCheckParameter1, v16[0], 0);
      }
      PspUnlockJobConditionally((__int64)v12, &v17);
      PspUnlockJob(v17, CurrentThread);
      --CurrentThread->KernelApcDisable;
      PspChangeProcessExecutionState((_KPROCESS *)BugCheckParameter1);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
  }
}
