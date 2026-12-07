/*
 * XREFs of RtlpAffinitizeSegmentInfoForBucket
 * Callers:
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpExtendLowFragHeapSegment
 *     RtlpNotOwnerCriticalSection
 *     RtlpUnWaitCriticalSectionEx
 */

__int64 __fastcall RtlpAffinitizeSegmentInfoForBucket(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbp
  int v4; // edi
  __int64 v5; // r15
  __int64 v6; // rsi
  NTSTATUS v7; // edi
  __int64 v8; // rax
  _WORD *v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // r8
  _RTL_CRITICAL_SECTION *v12; // rbx
  signed __int32 LockCount; // ebp
  HANDLE LockSemaphore; // rsi
  __int64 v17; // rdx
  unsigned int v18; // [rsp+50h] [rbp+8h] BYREF
  __int64 v19; // [rsp+68h] [rbp+20h] BYREF

  v3 = a2;
  if ( (*(_BYTE *)(a1 + 672) & 1) != 0 )
  {
    return (unsigned int)-1073741823;
  }
  v4 = RtlpAffinityState;
  if ( (unsigned int)RtlpAffinityState <= 1 )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 24) + 352LL));
    if ( *(_QWORD *)(a1 + 8 * v3 + 2224) )
    {
      v7 = STATUS_ADDRESS_ALREADY_EXISTS;
    }
    else
    {
      v5 = (unsigned int)(v4 - 1);
      v6 = v5;
      v7 = RtlpExtendLowFragHeapSegment((__int64 *)a1, 192 * v5, &v19);
      if ( v7 >= 0 )
      {
        v8 = v19;
        if ( (_DWORD)v5 )
        {
          v9 = (_WORD *)(v19 + 172);
          v10 = (_QWORD *)v19;
          v11 = a1 + 3312;
          do
          {
            *v10 = v11;
            v11 += 48LL;
            *v9 = v3;
            v10 += 24;
            v9 += 96;
            --v6;
          }
          while ( v6 );
        }
        *(_QWORD *)(a1 + 8 * v3 + 2224) = v8;
      }
    }
    v12 = *(_RTL_CRITICAL_SECTION **)(*(_QWORD *)(a1 + 24) + 352LL);
    if ( v12->RecursionCount-- == 1 )
    {
      v12->OwningThread = 0LL;
      LockCount = _InterlockedCompareExchange(&v12->LockCount, -1, -2);
      if ( LockCount != -2 )
      {
        if ( (v12->LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v12);
        }
        LockSemaphore = v12->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v12);
        }
        v18 = 0;
        while ( 1 )
        {
          v17 = LockCount & 2 | 1u;
          if ( LockCount == _InterlockedCompareExchange(&v12->LockCount, v17 + LockCount, LockCount) )
          {
            break;
          }
          RtlBackoff(&v18, v17);
          _m_prefetchw(&v12->LockCount);
          LockCount = v12->LockCount;
        }
        if ( (LockCount & 2) != 0 )
        {
          RtlpUnWaitCriticalSectionEx((__int64)v12, LockSemaphore);
        }
      }
    }
  }
  return (unsigned int)v7;
}
