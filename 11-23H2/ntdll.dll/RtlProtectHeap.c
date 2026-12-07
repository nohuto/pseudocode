/*
 * XREFs of RtlProtectHeap
 * Callers:
 *     LdrEnsureMrdataHeapExists
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlGrowFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpRemoveVectoredHandler
 *     RtlSetProtectedPolicy
 * Callees:
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlpAddHeapToProtectedList
 *     RtlpAddHeapToUnprotectedList
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpGetHeapProtection
 *     RtlpHpHeapProtect
 *     RtlpHpHeapValidateProtection
 *     RtlpNotOwnerCriticalSection
 *     RtlpProtectHeap
 *     RtlpRemoveHeapFromProtectedList
 *     RtlpRemoveHeapFromUnprotectedList
 *     RtlpUnWaitCriticalSectionEx
 */

void RtlProtectHeap(HANDLE HeapHandle, BOOLEAN MakeReadOnly)
{
  ULONG HeapProtection; // eax
  ULONG v5; // edi
  int v6; // eax
  int v7; // eax
  signed __int32 LockCount; // ebx
  void *LockSemaphore; // rdi
  __int64 v10; // rdx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)HeapHandle + 4) == -571548178 || (*((_DWORD *)HeapHandle + 29) & 0x1000000) == 0 )
  {
    RtlEnterCriticalSection(&RtlpProcessHeapsListLock);
    if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
    {
      HeapProtection = RtlpHpHeapValidateProtection(
                         HeapHandle,
                         (*((_DWORD *)HeapHandle + 5) & 0x40000000) != 0 ? 64 : 4,
                         (unsigned __int8)BYTE1(*(_QWORD *)HeapHandle),
                         _mm_srli_si128(*(__m128i *)HeapHandle, 8).m128i_u64[0]);
    }
    else
    {
      HeapProtection = RtlpGetHeapProtection(HeapHandle, 1);
    }
    v5 = HeapProtection;
    if ( MakeReadOnly )
    {
      RtlpRemoveHeapFromUnprotectedList((__int64)HeapHandle);
      RtlpAddHeapToProtectedList((__int64)HeapHandle);
      v6 = 2;
      if ( v5 == 64 )
      {
        v6 = 32;
      }
      v5 = v6;
    }
    if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
    {
      v7 = RtlpHpHeapProtect((__int64 *)HeapHandle, v5);
    }
    else
    {
      v7 = RtlpProtectHeap((__int64)HeapHandle, v5);
    }
    if ( v7 >= 0 && !MakeReadOnly )
    {
      RtlpRemoveHeapFromProtectedList((__int64)HeapHandle);
      RtlpAddHeapToUnprotectedList((__int64)HeapHandle);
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
        v11 = 0;
        while ( 1 )
        {
          v10 = LockCount & 2 | 1u;
          if ( LockCount == _InterlockedCompareExchange(&RtlpProcessHeapsListLock.LockCount, v10 + LockCount, LockCount) )
          {
            break;
          }
          RtlBackoff(&v11, v10);
          _m_prefetchw(&RtlpProcessHeapsListLock.LockCount);
          LockCount = RtlpProcessHeapsListLock.LockCount;
        }
        if ( (LockCount & 2) != 0 )
        {
          RtlpUnWaitCriticalSectionEx((__int64)&RtlpProcessHeapsListLock, LockSemaphore);
        }
      }
    }
  }
}
