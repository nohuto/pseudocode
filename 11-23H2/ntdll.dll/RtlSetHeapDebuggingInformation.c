/*
 * XREFs of RtlSetHeapDebuggingInformation
 * Callers:
 *     RtlHeapTrkInitialize
 *     RtlSetHeapInformation
 * Callees:
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpEnumProcessHeaps
 *     RtlpNotOwnerCriticalSection
 *     RtlpSetHeapDebuggingInformation
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

__int64 __fastcall RtlSetHeapDebuggingInformation(__int64 *HeapHandle, __int64 a2)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  signed __int32 LockCount; // edi
  void *LockSemaphore; // r10
  __int64 v9; // rdx
  int v10; // eax
  signed __int32 v11[10]; // [rsp+0h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  if ( HeapHandle )
  {
    if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
    {
      return 3221225474LL;
    }
    else
    {
      RtlEnterCriticalSection(&RtlpProcessHeapsListLock);
      v5 = 28LL;
      if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
      {
        v5 = 208LL;
      }
      if ( *(_WORD *)((char *)HeapHandle + v5) == 0xFFFF )
      {
        v6 = -1073741811;
      }
      else
      {
        v6 = RtlpSetHeapDebuggingInformation(HeapHandle, a2);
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
          v12 = 0;
          while ( 1 )
          {
            v9 = LockCount & 2 | 1u;
            if ( LockCount == _InterlockedCompareExchange(
                                &RtlpProcessHeapsListLock.LockCount,
                                v9 + LockCount,
                                LockCount) )
            {
              break;
            }
            RtlBackoff(&v12, v9);
            _m_prefetchw(&RtlpProcessHeapsListLock.LockCount);
            LockCount = RtlpProcessHeapsListLock.LockCount;
          }
          if ( (LockCount & 2) != 0 )
          {
            if ( LockSemaphore == (void *)-1LL )
            {
              _InterlockedOr(v11, 0);
              RtlpWakeByAddress((unsigned __int64)&RtlpProcessHeapsListLock.LockCount, 0);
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
      return v6;
    }
  }
  else
  {
    dword_18018614C = *(_DWORD *)(a2 + 12);
    xmmword_180186160 = *(_OWORD *)(a2 + 32);
    *((_QWORD *)&xmmword_180186150 + 1) = *(_QWORD *)(a2 + 24);
    LODWORD(xmmword_180186150) = *(_DWORD *)(a2 + 16);
    RtlpEnumProcessHeaps((__int64 (__fastcall *)(void *, __int64))RtlpSetHeapDebuggingInformation, a2, 0);
    return 0LL;
  }
}
