/*
 * XREFs of PspInsertProcess
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspCreateProcess
 * Callees:
 *     DbgkCopyProcessDebugPort
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObCheckRefTraceProcess
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     PspImplicitAssignProcessToJob
 *     PspInheritSyscallProvider
 *     PspUnlockProcessListExclusive
 *     PspValidateJobAffinityState
 *     SeAuditingWithTokenForSubcategory
 *     SeAuditProcessCreation
 *     SeCreateAccessStateEx
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 */

__int64 __fastcall PspInsertProcess(
        _QWORD *Object,
        __int64 a2,
        int a3,
        int a4,
        HANDLE Handle,
        char a6,
        unsigned __int16 *a7,
        struct _ACCESS_STATE *a8)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 v10; // r10
  char *v12; // r14
  __int16 v13; // si
  __int64 Process; // r13
  int AccessState; // esi
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  char v18; // r14
  struct _KPROCESS *v19; // rdx
  struct _ACCESS_STATE *v20; // rbp
  int v21; // r13d
  __int64 v22; // rcx
  NTSTATUS v24; // eax
  char v25; // [rsp+80h] [rbp+8h] BYREF
  PVOID v26; // [rsp+88h] [rbp+10h] BYREF
  int v27; // [rsp+90h] [rbp+18h]
  int v28; // [rsp+98h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  CurrentThread = KeGetCurrentThread();
  v10 = Object[174];
  v12 = 0LL;
  v25 = 0;
  v13 = a4;
  Process = (__int64)CurrentThread->ApcState.Process;
  *(_DWORD *)(v10 + 40) = *((_DWORD *)Object + 272);
  if ( SeAuditingWithTokenForSubcategory(134, 0LL) )
  {
    SeAuditProcessCreation(Object, a7);
  }
  if ( !a2
    || (!*(_QWORD *)(a2 + 1296)
     || (AccessState = PspImplicitAssignProcessToJob(*(PESILO *)(a2 + 1296), (unsigned __int64)Object, v13),
         AccessState >= 0))
    && (AccessState = PspInheritSyscallProvider(Object, a2), AccessState >= 0) )
  {
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockExclusiveEx(&PspActiveProcessLock, 0);
    v16 = qword_140C38328;
    v17 = Object + 137;
    if ( *(__int64 **)qword_140C38328 != &PsActiveProcessHead )
    {
      __fastfail(3u);
    }
    Object[138] = qword_140C38328;
    *v17 = &PsActiveProcessHead;
    *v16 = v17;
    qword_140C38328 = Object + 137;
    Object[287] = ++PspProcessSequenceNumber;
    PspUnlockProcessListExclusive(CurrentThread);
    if ( (*(_DWORD *)(Process + 1124) & 8) != 0 )
    {
      AccessState = -1073741558;
    }
    else if ( !Handle
           || (v26 = 0LL,
               v24 = ObReferenceObjectByHandle(
                       Handle,
                       2u,
                       DbgkDebugObjectType,
                       KeGetCurrentThread()->PreviousMode,
                       &v26,
                       0LL),
               v12 = (char *)v26,
               AccessState = v24,
               v24 >= 0) )
    {
      AccessState = DbgkCopyProcessDebugPort((ULONG_PTR)Object, Process, v12, &v25);
      if ( v12 )
      {
        ObfDereferenceObject(v12);
      }
      if ( AccessState >= 0 )
      {
        if ( v25 && (v28 & 2) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)Object + 281, 2u);
        }
        v18 = 0;
        if ( !a2 || (v19 = PsInitialSystemProcess, (PEPROCESS)a2 != PsInitialSystemProcess) )
        {
          if ( (a6 & 2) != 0 )
          {
            v19 = (struct _KPROCESS *)Object;
            v18 = 1;
          }
          else
          {
            v19 = (struct _KPROCESS *)Process;
          }
        }
        v20 = a8;
        v21 = v27;
        AccessState = SeCreateAccessStateEx(0LL, v19, a8, &a8[1].OperationID, v27, (_DWORD *)PsProcessType + 19);
        if ( AccessState >= 0 )
        {
          ObfReferenceObjectWithTag(Object, 'rCsP');
          AccessState = ObInsertObjectEx((char *)Object, v20, v21, 0, v18, 0LL, 0LL);
          if ( AccessState >= 0 )
          {
            ObfDereferenceObjectWithTag(Object, 'rCsP');
            v22 = Object[162];
            if ( !v22 )
            {
              _InterlockedOr((volatile signed __int32 *)Object + 281, 0x4000000u);
LABEL_21:
              ObCheckRefTraceProcess((__int64)Object);
              if ( (a6 & 1) != 0 )
              {
                if ( (_InterlockedExchangeAdd64(Object + 135, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock((_EX_RUNDOWN_REF *)Object + 135);
                }
                KeAbPostRelease((ULONG_PTR)(Object + 135));
                KeLeaveCriticalRegionThread((__int64)CurrentThread);
              }
              return 0LL;
            }
            AccessState = PspValidateJobAffinityState(v22, (__int64)Object);
            if ( AccessState >= 0 )
            {
              goto LABEL_21;
            }
          }
          SepDeleteAccessState((__int64)v20);
          SeReleaseSubjectContext(&v20->SubjectSecurityContext);
        }
      }
    }
  }
  if ( (a6 & 1) != 0 )
  {
    if ( (_InterlockedExchangeAdd64(Object + 135, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)Object + 135);
    }
    KeAbPostRelease((ULONG_PTR)(Object + 135));
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  return (unsigned int)AccessState;
}
