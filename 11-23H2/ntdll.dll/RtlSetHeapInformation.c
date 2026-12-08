/*
 * XREFs of RtlSetHeapInformation
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpInitializeTls
 *     RtlHeapTrkInitialize
 *     RtlpExtendedHeapInformationWorkerThread
 * Callees:
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpEnumProcessHeaps
 *     RtlpFlushHeap
 *     RtlpHpSetHeapTag
 *     RtlpHpStackTraceConfig
 *     RtlpNotOwnerCriticalSection
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     RtlRunOnceExecuteOnce
 *     RtlSetHeapDebuggingInformation
 *     ZwSetEvent
 */

NTSTATUS RtlSetHeapInformation(
        HANDLE HeapHandle,
        HEAP_INFORMATION_CLASS HeapInformationClass,
        PCVOID HeapInformation,
        SIZE_T HeapInformationLength)
{
  NTSTATUS result; // eax
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  signed __int32 LockCount; // edi
  void *LockSemaphore; // r10
  __int64 v11; // rdx
  int v12; // eax
  signed __int32 v13[14]; // [rsp+0h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  switch ( HeapInformationClass )
  {
    case -2147483646:
      if ( !HeapInformation || HeapInformationLength != 48 )
      {
        return STATUS_UNSUCCESSFUL;
      }
      result = RtlSetHeapDebuggingInformation((__int64 *)HeapHandle, (__int64)HeapInformation);
LABEL_9:
      if ( result < 0 )
      {
        return result;
      }
      return 0;
    case 0:
      if ( HeapInformationLength < 4 )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
      if ( *(_DWORD *)HeapInformation == 2 )
      {
        if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
        {
          if ( (*((_DWORD *)HeapHandle + 28) & 0x75010F63) == 2 && (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
          {
            result = RtlpSetRequestedFrontEndHeap((__int64)HeapHandle);
            goto LABEL_9;
          }
          return STATUS_INVALID_PARAMETER;
        }
        return 0;
      }
      return STATUS_UNSUCCESSFUL;
    case 1:
      RtlpDisableBreakOnFailureCookie = 0;
      return 0;
  }
  if ( HeapInformationClass != 4 )
  {
    if ( HeapInformationClass == HeapOptimizeResources )
    {
      if ( !HeapInformation
        || HeapInformationLength < 4
        || *(_DWORD *)HeapInformation != 1
        || HeapInformationLength != 8
        || *((_DWORD *)HeapInformation + 1) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( HeapHandle )
      {
        RtlEnterCriticalSection(&RtlpProcessHeapsListLock);
        v8 = 28LL;
        if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
        {
          v8 = 208LL;
        }
        if ( *(_WORD *)((char *)HeapHandle + v8) != 0xFFFF )
        {
          RtlpFlushHeap((__int64)HeapHandle);
        }
        if ( !--RtlpProcessHeapsListLock.RecursionCount )
        {
          RtlpProcessHeapsListLock.OwningThread = 0LL;
          LockCount = _InterlockedCompareExchange(&RtlpProcessHeapsListLock.LockCount, -1, -2);
          if ( LockCount != -2 )
          {
            if ( (RtlpProcessHeapsListLock.LockCount & 1) != 0 )
            {
              RtlpNotOwnerCriticalSection(&RtlpProcessHeapsListLock);
            }
            LockSemaphore = RtlpProcessHeapsListLock.LockSemaphore;
            if ( !RtlpProcessHeapsListLock.LockSemaphore )
            {
              LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)&RtlpProcessHeapsListLock);
            }
            v14 = 0;
            while ( 1 )
            {
              v11 = LockCount & 2 | 1u;
              if ( LockCount == _InterlockedCompareExchange(
                                  &RtlpProcessHeapsListLock.LockCount,
                                  v11 + LockCount,
                                  LockCount) )
              {
                break;
              }
              RtlBackoff(&v14, v11);
              _m_prefetchw(&RtlpProcessHeapsListLock.LockCount);
              LockCount = RtlpProcessHeapsListLock.LockCount;
            }
            if ( (LockCount & 2) != 0 )
            {
              if ( LockSemaphore == (void *)-1LL )
              {
                _InterlockedOr(v13, 0);
                RtlpWakeByAddress((unsigned __int64)&RtlpProcessHeapsListLock.LockCount, 0);
              }
              else
              {
                v12 = ZwSetEvent(LockSemaphore, 0LL);
                if ( v12 < 0 )
                {
                  RtlRaiseStatus(v12);
                }
              }
            }
          }
        }
      }
      else
      {
        RtlpEnumProcessHeaps((__int64 (__fastcall *)(void *, __int64))RtlpFlushHeapsCallback, 0LL, 0);
      }
      return 0;
    }
    if ( HeapInformationClass != 5 )
    {
      if ( HeapInformationClass != 6 )
      {
        if ( HeapInformationClass == HeapTag )
        {
          return RtlpHpSetHeapTag((__int64)HeapHandle, (__int64 *)HeapInformation, HeapInformationLength);
        }
        return 0;
      }
      if ( HeapInformationLength < 0x28
        || *(_DWORD *)HeapInformation != 1
        || ((*((_QWORD *)HeapInformation + 1) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) != *((_QWORD *)HeapInformation + 1) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( HeapHandle )
      {
        if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
        {
          v6 = 32LL;
        }
        else
        {
          if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
          {
            return 0;
          }
          v6 = 376LL;
        }
        v7 = (__int64 *)((char *)HeapHandle + v6);
      }
      else
      {
        v7 = &qword_180187F58;
      }
      v7[1] = *((_QWORD *)HeapInformation + 2);
      v7[3] = *((_QWORD *)HeapInformation + 4);
      *v7 = *((_QWORD *)HeapInformation + 1);
      v7[2] = *((_QWORD *)HeapInformation + 3);
      return 0;
    }
    if ( !HeapInformation
      || HeapInformationLength < 0x10
      || *(_WORD *)HeapInformation != 1
      || (*((_WORD *)HeapInformation + 1) & 0xFFFE) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    result = RtlpHpStackTraceConfig((__int64)HeapInformation);
    goto LABEL_9;
  }
  if ( (RtlpHpHeapFeatures & 1) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlRunOnceExecuteOnce(&RtlpHpTagInitVar, (PRTL_RUN_ONCE_INIT_FN)RtlpHpTagRunOnceInit, &RtlpHpTagContext, 0LL);
  if ( result >= 0 )
  {
    RtlpHpHeapFeatures |= 2u;
    return 0;
  }
  return result;
}
