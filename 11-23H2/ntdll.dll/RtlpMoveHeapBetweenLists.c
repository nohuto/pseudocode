/*
 * XREFs of RtlpMoveHeapBetweenLists
 * Callers:
 *     RtlCreateHeap
 *     RtlDestroyHeap
 * Callees:
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlpAddHeapToProtectedList
 *     RtlpAddHeapToUnprotectedList
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpNotOwnerCriticalSection
 *     RtlpRemoveHeapFromProtectedList
 *     RtlpRemoveHeapFromUnprotectedList
 *     RtlpUnWaitCriticalSectionEx
 */

void __fastcall RtlpMoveHeapBetweenLists(__int64 a1, int a2, int a3, int a4)
{
  int v8; // edi
  int v9; // ebx
  signed __int32 LockCount; // edi
  void *LockSemaphore; // rbx
  __int64 v12; // rdx
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF

  if ( !a4 )
  {
    RtlEnterCriticalSection(&RtlpProcessHeapsListLock);
  }
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        RtlpRemoveHeapFromProtectedList(a1);
      }
    }
    else
    {
      RtlpRemoveHeapFromUnprotectedList(a1);
    }
  }
  if ( a3 )
  {
    v9 = a3 - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        RtlpAddHeapToProtectedList(a1);
      }
    }
    else
    {
      RtlpAddHeapToUnprotectedList(a1);
    }
  }
  if ( !a4 && !--RtlpProcessHeapsListLock.RecursionCount )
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
      v13 = 0;
      while ( 1 )
      {
        v12 = LockCount & 2 | 1u;
        if ( LockCount == _InterlockedCompareExchange(&RtlpProcessHeapsListLock.LockCount, v12 + LockCount, LockCount) )
        {
          break;
        }
        RtlBackoff(&v13, v12);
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
