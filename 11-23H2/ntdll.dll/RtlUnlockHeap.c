/*
 * XREFs of RtlUnlockHeap
 * Callers:
 *     RtlExitUserProcess
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpLockUlockAllHeapsCallback
 *     RtlpQueryExtendedHeapInformation
 *     RtlUnlockProcessHeapOnProcessTerminate
 *     RtlValidateHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlBackoff
 *     RtlGetCurrentServiceSessionId
 *     RtlpCheckHeapSignature
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpHpHeapUnlock
 *     RtlpLogHeapUnlockEvent
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

BOOLEAN RtlUnlockHeap(HANDLE HeapHandle)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  volatile signed __int32 *p_LockCount; // rsi
  signed __int32 v5; // ebp
  _BYTE *v6; // rcx
  HANDLE LockSemaphore; // r10
  __int64 v9; // rdx
  int v10; // eax
  signed __int32 v11[14]; // [rsp+0h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    RtlpHpHeapUnlock((__int64)HeapHandle, 0);
  }
  else
  {
    if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
    {
      return ((__int64 (*)(void))qword_180181298)();
    }
    if ( !RtlpCheckHeapSignature(HeapHandle, "RtlUnlockHeap") )
    {
      return 0;
    }
    if ( (*((_BYTE *)HeapHandle + 112) & 1) == 0 )
    {
      v2 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
      --*((_WORD *)HeapHandle + 208);
      if ( v2->RecursionCount-- == 1 )
      {
        v2->OwningThread = 0LL;
        p_LockCount = &v2->LockCount;
        v5 = _InterlockedCompareExchange(&v2->LockCount, -1, -2);
        if ( v5 != -2 )
        {
          if ( (*(_BYTE *)p_LockCount & 1) != 0 )
          {
            RtlpNotOwnerCriticalSection(v2);
          }
          LockSemaphore = v2->LockSemaphore;
          if ( !LockSemaphore )
          {
            LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v2);
          }
          v12 = 0;
          while ( 1 )
          {
            v9 = v5 & 2 | 1u;
            if ( v5 == _InterlockedCompareExchange(p_LockCount, v9 + v5, v5) )
            {
              break;
            }
            RtlBackoff(&v12, v9);
            _m_prefetchw((const void *)p_LockCount);
            v5 = *p_LockCount;
          }
          if ( (v5 & 2) != 0 )
          {
            if ( LockSemaphore == (HANDLE)-1LL )
            {
              _InterlockedOr(v11, 0);
              RtlpWakeByAddress((unsigned __int64)&v2->LockCount, 0);
            }
            else
            {
              v10 = ZwSetEvent(LockSemaphore, 0LL);
              if ( v10 < 0 )
              {
                RtlRaiseStatus(v10);
              }
            }
          }
        }
      }
    }
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v6 )
  {
    if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapUnlockEvent((__int64)HeapHandle);
    }
  }
  return 1;
}
