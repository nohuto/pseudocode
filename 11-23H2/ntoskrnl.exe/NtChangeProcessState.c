/*
 * XREFs of NtChangeProcessState
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsFreezeProcess
 *     PsThawMultiProcess
 */

NTSTATUS NtChangeProcessState(
        HANDLE ProcessStateChangeHandle,
        HANDLE ProcessHandle,
        PROCESS_STATE_CHANGE_TYPE StateChangeType,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  NTSTATUS v8; // edi
  char PreviousMode; // bl
  int v10; // edx
  int v11; // eax
  PVOID v12; // rcx
  struct _KTHREAD *CurrentThread; // r15
  char *v14; // rdi
  volatile signed __int64 *v15; // r14
  PVOID Object; // [rsp+40h] [rbp-10h] BYREF
  PVOID v18; // [rsp+48h] [rbp-8h] BYREF

  Object = 0LL;
  v18 = 0LL;
  if ( (unsigned int)StateChangeType >= ProcessStateChangeMax )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( (_DWORD)ExtendedInformationLength )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ExtendedInformation || Reserved )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v8 = ObpReferenceObjectByHandleWithTag(
         (ULONG_PTR)ProcessStateChangeHandle,
         1,
         *(__int64 *)&PspProcessStateChangeType,
         PreviousMode,
         'cPsP',
         &v18,
         0LL,
         0LL);
  if ( v8 >= 0 )
  {
    v10 = 0;
    if ( (unsigned int)StateChangeType <= ProcessStateChangeResume )
    {
      v10 = 2048;
    }
    v11 = ObpReferenceObjectByHandleWithTag(
            (ULONG_PTR)ProcessHandle,
            v10,
            (__int64)PsProcessType,
            PreviousMode,
            'cPsP',
            &Object,
            0LL,
            0LL);
    v12 = Object;
    v8 = v11;
    if ( v11 < 0 )
    {
      goto LABEL_28;
    }
    if ( *(PVOID *)v18 != Object )
    {
      v8 = STATUS_INVALID_PARAMETER;
LABEL_28:
      if ( v12 )
      {
        ObfDereferenceObjectWithTag(v12, 'cPsP');
      }
      goto LABEL_30;
    }
    CurrentThread = KeGetCurrentThread();
    v14 = (char *)v18;
    --CurrentThread->KernelApcDisable;
    v15 = (volatile signed __int64 *)(v14 + 8);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v14 + 1, 0);
    if ( StateChangeType )
    {
      if ( StateChangeType == ProcessStateChangeResume )
      {
        if ( !*((_DWORD *)v14 + 4) )
        {
          v8 = STATUS_INVALID_PARAMETER;
LABEL_25:
          if ( (_InterlockedExchangeAdd64(v15, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v15);
          }
          KeAbPostRelease((ULONG_PTR)v15);
          KeLeaveCriticalRegionThread((__int64)CurrentThread);
          v12 = Object;
          goto LABEL_28;
        }
        PsThawMultiProcess((__int64)Object, 0, 1u);
        --*((_DWORD *)v14 + 4);
      }
    }
    else
    {
      if ( *((_DWORD *)v14 + 4) == -1 )
      {
        v8 = STATUS_SUSPEND_COUNT_EXCEEDED;
        goto LABEL_25;
      }
      if ( !PsFreezeProcess((__int64)Object, 0) )
      {
        v8 = STATUS_PROCESS_IS_TERMINATING;
        goto LABEL_25;
      }
      ++*((_DWORD *)v14 + 4);
    }
    v8 = 0;
    goto LABEL_25;
  }
LABEL_30:
  if ( v18 )
  {
    ObfDereferenceObjectWithTag(v18, 'cPsP');
  }
  return v8;
}
