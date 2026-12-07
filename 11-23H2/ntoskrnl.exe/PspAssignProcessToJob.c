/*
 * XREFs of PspAssignProcessToJob
 * Callers:
 *     PsAssignProcessToJobObject
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     Feature_3167989048__private_IsEnabledDeviceUsage
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     MmAssignProcessToJob
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsInvokeWin32Callout
 *     PspApplyJobChainLimitsToProcess
 *     PspApplyWorkingSetLimitsToProcess
 *     PspChangeProcessExecutionState
 *     PspChargeJobWakeCounter
 *     PspDoesJobHierarchyPermitUILimits
 *     PspEstablishJobHierarchy
 *     PspGetJobAssignmentDisposition
 *     PspGetJobLockHierarchyForAssignment
 *     PspGetNextJobProcess
 *     PspIncrementJobChainProcessCounts
 *     PspIsJobMovable
 *     PspIsSetJobIoAttribution
 *     PspLockJobAssignment
 *     PspLockJobExclusive
 *     PspLockJobsAndProcessExclusive
 *     PspQuitNextJobProcess
 *     PspRemoveProcessFromJobChain
 *     PspUnlockJob
 *     PspUnlockJobAssignment
 *     PspUnlockJobsAndProcessExclusive
 *     PspValidateJobAssignmentMemoryPartition
 *     PspValidateJobAssignmentSiloPolicy
 *     PspValidateJobChainLimits
 *     PsQueryProcessAttributes
 */

__int64 __fastcall PspAssignProcessToJob(_EJOB *Object, ULONG_PTR BugCheckParameter1, _EJOB *a3, int a4)
{
  int v4; // r14d
  char v5; // bl
  _QWORD *NextJobProcess; // rsi
  struct _KTHREAD *CurrentThread; // r12
  unsigned int v11; // r13d
  int v12; // edi
  _EJOB *v13; // rax
  int JobAssignmentDisposition; // eax
  __int64 v15; // rdx
  int v16; // ecx
  _EJOB *v17; // r12
  __int64 v18; // rax
  __int64 v19; // rdi
  char v20; // bl
  __int64 v21; // rdx
  char v22; // r8
  unsigned int SessionId; // eax
  int v25; // [rsp+40h] [rbp-59h] BYREF
  bool v26; // [rsp+44h] [rbp-55h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-51h] BYREF
  __int64 v28; // [rsp+50h] [rbp-49h]
  struct _KTHREAD *v29; // [rsp+58h] [rbp-41h]
  __int128 v30; // [rsp+60h] [rbp-39h] BYREF
  _QWORD *v31; // [rsp+70h] [rbp-29h]
  __int128 v32; // [rsp+78h] [rbp-21h] BYREF
  __int64 v33; // [rsp+88h] [rbp-11h]
  int v34[4]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v35; // [rsp+A0h] [rbp+7h]
  __int64 v36; // [rsp+B0h] [rbp+17h]

  v26 = 0;
  v31 = 0LL;
  v4 = 0;
  v33 = 0LL;
  v36 = 0LL;
  v30 = 0LL;
  v5 = 0;
  NextJobProcess = (_QWORD *)BugCheckParameter1;
  v32 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v29 = CurrentThread;
  v25 = 0;
  *(_OWORD *)v34 = 0LL;
  v35 = 0LL;
  if ( a4 == 5 )
  {
    a3 = *(_EJOB **)(BugCheckParameter1 + 1296);
    NextJobProcess = PspGetNextJobProcess((__int64)Object, (__int64)CurrentThread, &v32, 0LL);
    ObfReferenceObjectWithTag(NextJobProcess, 'bJsP');
    v5 = 1;
    PspQuitNextJobProcess((__int64)Object, (__int64)CurrentThread, &v32, NextJobProcess);
    v4 = v25;
  }
  if ( NextJobProcess )
  {
    if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)NextJobProcess + 139) )
    {
      v11 = -1073741558;
      v12 = -1073741558;
      goto LABEL_95;
    }
    v5 |= 0x10u;
  }
  PspGetJobLockHierarchyForAssignment((__int64)Object, (__int64)NextJobProcess, (__int64)a3, a4, (__int64)v34);
  v5 |= 6u;
  PspLockJobAssignment((__int64)CurrentThread);
  PspLockJobsAndProcessExclusive((unsigned int *)v34, (__int64)NextJobProcess, (__int64)CurrentThread, 1);
  if ( a4 != 5 )
  {
    JobAssignmentDisposition = PspGetJobAssignmentDisposition(
                                 (__int64)Object,
                                 (__int64)NextJobProcess,
                                 (__int64)a3,
                                 &v25);
    v4 = v25;
    if ( JobAssignmentDisposition < 0 )
    {
      goto LABEL_9;
    }
    if ( v25 != a4 )
    {
      v12 = -1073741267;
      goto LABEL_94;
    }
    if ( !(unsigned int)Feature_3167989048__private_IsEnabledDeviceUsage() || v4 != 4 )
    {
      if ( v4 == 2 )
      {
        v12 = 0;
        goto LABEL_94;
      }
      goto LABEL_22;
    }
    if ( NextJobProcess[162] != *(_QWORD *)&v34[2] )
    {
      v12 = -1073741267;
      goto LABEL_13;
    }
LABEL_21:
    v4 = v25;
LABEL_22:
    if ( NextJobProcess && v4 != 5 )
    {
      a3 = (_EJOB *)NextJobProcess[162];
      v4 = v25;
    }
    if ( v4 == 4
      && (Object->JobFlags & 0x10) != 0
      && ((a3->JobFlags & 0x10) != 0 || !PspDoesJobHierarchyPermitUILimits(a3, 1)) )
    {
      goto LABEL_29;
    }
    if ( !PspValidateJobAssignmentSiloPolicy(Object, a3, (__int64)NextJobProcess, v4)
      || !PspValidateJobAssignmentMemoryPartition((__int64)Object, (__int64)a3, (__int64)NextJobProcess, v4)
      || v4 == 5 && (Object->EffectiveLimitFlags & 1) != 0 )
    {
      goto LABEL_29;
    }
    v15 = 4294967292LL;
    if ( ((v4 - 4) & 0xFFFFFFFC) == 0 && v4 != 6 && (unsigned int)a3->NestingDepth + 1 > 0x64 )
    {
      goto LABEL_29;
    }
    if ( ((v4 - 4) & 0xFFFFFFFC) == 0 && v4 != 6 )
    {
      v16 = 0;
      while ( (unsigned int)(v16 - 1) <= 1
           || !_bittest((const signed __int32 *)&Object->1536, 0x19u)
           || !_bittest((const signed __int32 *)&a3->1536, 0x19u) )
      {
        if ( ++v16 >= 3 )
        {
          goto LABEL_46;
        }
      }
      goto LABEL_29;
    }
LABEL_46:
    if ( ((v4 - 4) & 0xFFFFFFFC) == 0
      && v4 != 6
      && (a3->DiskIoAttributionRefCount || PspIsSetJobIoAttribution(a3, 4294967292LL, 1))
      && (Object->DiskIoAttributionRefCount || PspIsSetJobIoAttribution(Object, v15, 0)) )
    {
LABEL_29:
      v12 = -1073741637;
      goto LABEL_94;
    }
    switch ( v4 )
    {
      case 1:
      case 3:
        v18 = (__int64)a3;
        break;
      case 4:
        v18 = 0LL;
        break;
      case 5:
        v17 = a3;
        v18 = 0LL;
LABEL_61:
        v28 = v18;
        if ( v17 )
        {
          v12 = PspValidateJobChainLimits((__int64)v17, v18, (__int64)NextJobProcess, 0);
          if ( v12 < 0 )
          {
LABEL_93:
            CurrentThread = v29;
            goto LABEL_94;
          }
        }
LABEL_63:
        v12 = PspEstablishJobHierarchy((char *)Object, (unsigned __int64)NextJobProcess, (__int64)a3, v4);
        if ( v12 >= 0 )
        {
          if ( NextJobProcess )
          {
            if ( (Object->JobFlags & 0x1000) != 0 )
            {
              v19 = 0LL;
              do
              {
                if ( (*((_DWORD *)NextJobProcess + (int)v19 + 618) & 0x7FFFFFFF) != 0 )
                {
                  PspChargeJobWakeCounter(
                    (__int64)Object,
                    (char *)a3,
                    v19,
                    *((_DWORD *)NextJobProcess + (int)v19 + 618) & 0x7FFFFFFF,
                    0,
                    0LL,
                    6451018LL);
                }
                _interlockedbittestandset((volatile signed __int32 *)NextJobProcess + v19 + 618, 0x1Fu);
                v19 = (unsigned int)(v19 + 1);
              }
              while ( (unsigned int)v19 < 7 );
              if ( (*((_DWORD *)NextJobProcess + 627) & 0x7FFFFFFF) != 0 )
              {
                PspChargeJobWakeCounter(
                  (__int64)Object,
                  (char *)a3,
                  0,
                  *((_DWORD *)NextJobProcess + 627) & 0x7FFFFFFF,
                  4,
                  0LL,
                  6451018LL);
              }
              _interlockedbittestandset((volatile signed __int32 *)NextJobProcess + 627, 0x1Fu);
            }
            if ( (_InterlockedExchangeAdd64(NextJobProcess + 135, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(NextJobProcess + 135);
            }
            KeAbPostRelease((ULONG_PTR)(NextJobProcess + 135));
            v4 = v25;
            v20 = v5 | 8;
            v21 = v28;
            if ( v25 == 4 )
            {
              v21 = (__int64)a3;
            }
            PspIncrementJobChainProcessCounts((__int64)v17, v21, (__int64)NextJobProcess, 0);
            PspApplyJobChainLimitsToProcess((__int64)Object, (__int64)a3, (unsigned __int64)NextJobProcess);
            CurrentThread = v29;
            PspUnlockJobsAndProcessExclusive(v34, 0LL, (__int64)v29);
            v5 = v20 & 0xFB;
            if ( (Object->JobFlags & 0x1000000) == 0 )
            {
              PsQueryProcessAttributes((__int64)NextJobProcess, &v26, 0LL);
              if ( v26 )
              {
                _InterlockedOr((volatile signed __int32 *)&Object->1536, 0x1000000u);
              }
              else
              {
                _InterlockedOr((volatile signed __int32 *)&Object->1536, 0x1800000u);
              }
              v4 = v25;
            }
            v12 = PspApplyWorkingSetLimitsToProcess((__int64)NextJobProcess);
            if ( v12 >= 0 )
            {
              v22 = 0;
              if ( v4 == 5 )
              {
                v22 = 4;
              }
              if ( (unsigned int)MmAssignProcessToJob((__int64)NextJobProcess, (__int64)a3, v22) )
              {
                PspUnlockJobAssignment((__int64)CurrentThread);
                --CurrentThread->KernelApcDisable;
                v5 &= ~2u;
                PspChangeProcessExecutionState((_KPROCESS *)NextJobProcess);
                KeLeaveCriticalRegionThread((__int64)CurrentThread);
                if ( !Object->UIRestrictionsClass )
                {
                  goto LABEL_90;
                }
                SessionId = Object->SessionId;
                DWORD2(v30) = 1;
                *(_QWORD *)&v30 = Object;
                v31 = NextJobProcess;
                v27 = SessionId;
                if ( SessionId > 0xFFFFFFFD
                  || (PspLockJobExclusive((__int64)Object, (__int64)CurrentThread),
                      v12 = PsInvokeWin32Callout(6, (__int64)&v30, 1, &v27),
                      PspUnlockJob((__int64)Object, (__int64)CurrentThread),
                      v12 >= 0) )
                {
LABEL_90:
                  if ( v4 == 5 )
                  {
                    v12 = -1073741267;
                    v5 |= 0x20u;
                  }
                }
              }
              else
              {
                v12 = -1073741756;
              }
            }
            goto LABEL_94;
          }
          v12 = 0;
        }
        goto LABEL_93;
      default:
        v17 = 0LL;
        v28 = 0LL;
        goto LABEL_63;
    }
    v17 = Object;
    goto LABEL_61;
  }
  if ( PspIsJobMovable((__int64)Object) )
  {
    v13 = (_EJOB *)NextJobProcess[162];
    v25 = 5;
    if ( v13 != Object || (*((_DWORD *)NextJobProcess + 543) & 0x1000) == 0 )
    {
      v12 = -1073741790;
LABEL_13:
      v4 = v25;
      goto LABEL_94;
    }
    goto LABEL_21;
  }
LABEL_9:
  v12 = -1073741790;
LABEL_94:
  v11 = -1073741558;
LABEL_95:
  if ( (v5 & 0x10) != 0 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)NextJobProcess + 139);
  }
  if ( (v5 & 0x20) == 0 && v12 < 0 && (v5 & 8) != 0 )
  {
    if ( v4 == 5 )
    {
      KeBugCheckEx(0xEFu, (ULONG_PTR)NextJobProcess, 0LL, (ULONG_PTR)Object, v12);
    }
    if ( v12 != -1073741558 )
    {
      v11 = -1073741756;
    }
    PspRemoveProcessFromJobChain((__int64)NextJobProcess, 0LL, 10, v11);
  }
  if ( (v5 & 4) != 0 )
  {
    PspUnlockJobsAndProcessExclusive(v34, (__int64)NextJobProcess, (__int64)CurrentThread);
  }
  if ( (v5 & 2) != 0 )
  {
    PspUnlockJobAssignment((__int64)CurrentThread);
  }
  if ( (v5 & 1) != 0 )
  {
    ObfDereferenceObjectWithTag(NextJobProcess, 'bJsP');
  }
  return (unsigned int)v12;
}
