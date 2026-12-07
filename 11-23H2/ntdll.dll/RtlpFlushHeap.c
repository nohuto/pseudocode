/*
 * XREFs of RtlpFlushHeap
 * Callers:
 *     RtlpFlushHeapsCallback
 *     RtlSetHeapInformation
 * Callees:
 *     RtlBackoff
 *     RtlpCollectFreeBlocks
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpLowFragHeapFlushCaches
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     RtlTryEnterCriticalSection
 *     ZwSetEvent
 */

__int64 __fastcall RtlpFlushHeap(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  volatile signed __int32 *p_LockCount; // rdi
  signed __int32 v6; // esi
  HANDLE LockSemaphore; // r10
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  signed __int32 v11[14]; // [rsp+0h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 112) & 1) == 0 && RtlTryEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352)) )
  {
    if ( *(_BYTE *)(a1 + 418) == 2 )
    {
      v9 = *(_QWORD *)(a1 + 408);
      if ( v9 )
      {
        RtlpLowFragHeapFlushCaches(v9);
      }
    }
    RtlpCollectFreeBlocks(a1);
    v3 = *(_RTL_CRITICAL_SECTION **)(a1 + 352);
    if ( v3->RecursionCount-- == 1 )
    {
      v3->OwningThread = 0LL;
      p_LockCount = &v3->LockCount;
      v6 = _InterlockedCompareExchange(&v3->LockCount, -1, -2);
      if ( v6 != -2 )
      {
        if ( (*(_BYTE *)p_LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v3);
        }
        LockSemaphore = v3->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v3);
        }
        v12 = 0;
        while ( 1 )
        {
          v8 = v6 & 2 | 1u;
          if ( v6 == _InterlockedCompareExchange(p_LockCount, v8 + v6, v6) )
          {
            break;
          }
          RtlBackoff(&v12, v8);
          _m_prefetchw((const void *)p_LockCount);
          v6 = *p_LockCount;
        }
        if ( (v6 & 2) != 0 )
        {
          if ( LockSemaphore == (HANDLE)-1LL )
          {
            _InterlockedOr(v11, 0);
            RtlpWakeByAddress((unsigned __int64)&v3->LockCount, 0);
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
  return 0LL;
}
