/*
 * XREFs of NtChangeThreadState
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsMultiResumeThread
 *     PsSuspendThread
 */

NTSTATUS NtChangeThreadState(
        HANDLE ThreadStateChangeHandle,
        HANDLE ThreadHandle,
        THREAD_STATE_CHANGE_TYPE StateChangeType,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  NTSTATUS v8; // edi
  char PreviousMode; // bl
  int v10; // edx
  int v11; // eax
  PVOID v12; // rcx
  struct _KTHREAD *CurrentThread; // r12
  unsigned __int64 *v14; // r14
  PVOID Object; // [rsp+40h] [rbp-10h] BYREF
  PVOID v17; // [rsp+48h] [rbp-8h] BYREF

  Object = 0LL;
  v17 = 0LL;
  if ( (unsigned int)StateChangeType <= ThreadStateChangeResume )
  {
    if ( (_DWORD)ExtendedInformationLength )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( ExtendedInformation )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( Reserved )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v8 = ObpReferenceObjectByHandleWithTag(
         (ULONG_PTR)ThreadStateChangeHandle,
         1,
         *(__int64 *)&PspThreadStateChangeType,
         PreviousMode,
         'cTsP',
         &v17,
         0LL,
         0LL);
  if ( v8 >= 0 )
  {
    v10 = 0;
    if ( (unsigned int)StateChangeType <= ThreadStateChangeResume )
    {
      v10 = 2;
    }
    v11 = ObpReferenceObjectByHandleWithTag(
            (ULONG_PTR)ThreadHandle,
            v10,
            (__int64)PsThreadType,
            PreviousMode,
            'cTsP',
            &Object,
            0LL,
            0LL);
    v12 = Object;
    v8 = v11;
    if ( v11 >= 0 )
    {
      if ( *(PVOID *)v17 == Object )
      {
        CurrentThread = KeGetCurrentThread();
        v14 = (unsigned __int64 *)v17;
        --CurrentThread->KernelApcDisable;
        ExAcquirePushLockExclusiveEx(v14 + 1, 0);
        if ( StateChangeType )
        {
          if ( StateChangeType == ThreadStateChangeResume )
          {
            if ( *((_DWORD *)v14 + 4) )
            {
              v8 = PsMultiResumeThread((__int64)Object, 0LL, 1u);
              if ( v8 >= 0 )
              {
                --*((_DWORD *)v14 + 4);
              }
            }
            else
            {
              v8 = STATUS_INVALID_PARAMETER;
            }
          }
        }
        else if ( *((_DWORD *)v14 + 4) == 0x7FFFFFFF )
        {
          v8 = STATUS_SUSPEND_COUNT_EXCEEDED;
        }
        else
        {
          v8 = PsSuspendThread((__int64)Object, 0LL);
          if ( v8 >= 0 )
          {
            ++*((_DWORD *)v14 + 4);
          }
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14 + 1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v14 + 1);
        }
        KeAbPostRelease((ULONG_PTR)(v14 + 1));
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        v12 = Object;
      }
      else
      {
        v8 = STATUS_INVALID_PARAMETER;
      }
    }
    if ( v12 )
    {
      ObfDereferenceObjectWithTag(v12, 'cTsP');
    }
  }
  if ( v17 )
  {
    ObfDereferenceObjectWithTag(v17, 'cTsP');
  }
  return v8;
}
