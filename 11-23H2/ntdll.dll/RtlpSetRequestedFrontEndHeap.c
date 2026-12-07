/*
 * XREFs of RtlpSetRequestedFrontEndHeap
 * Callers:
 *     RtlSetHeapInformation
 * Callees:
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

__int64 __fastcall RtlpSetRequestedFrontEndHeap(__int64 a1)
{
  char v2; // bl
  __int64 v3; // rax
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // eax
  volatile signed __int32 *p_LockCount; // r14
  signed __int32 v7; // r15d
  HANDLE LockSemaphore; // r10
  __int64 v9; // rdx
  int v10; // eax
  _RTL_CRITICAL_SECTION *v11; // rbx
  volatile signed __int32 *v13; // rsi
  signed __int32 v14; // r14d
  signed __int32 LockCount; // ebx
  void *v17; // r10
  __int64 v18; // rdx
  int v19; // eax
  HANDLE DeferredCriticalSectionEvent; // r10
  __int64 v21; // rdx
  int v22; // eax
  signed __int32 v23[8]; // [rsp+38h] [rbp-58h] BYREF
  char v24; // [rsp+58h] [rbp-38h]
  unsigned int v25; // [rsp+98h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+A0h] [rbp+10h]
  __int64 v27; // [rsp+A8h] [rbp+18h] BYREF
  unsigned int v28; // [rsp+B0h] [rbp+20h] BYREF

  v2 = 0;
  v24 = 0;
  v27 = a1;
  v26 = 0;
  RtlEnterCriticalSection(&RtlpProcessHeapsListLock);
  v3 = 28LL;
  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    v3 = 208LL;
  }
  if ( *(_WORD *)(v3 + a1) == 0xFFFF )
  {
    v26 = -1073741811;
  }
  else
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
    v2 = 1;
    v24 = 1;
    if ( !*(_BYTE *)(a1 + 419) )
    {
      *(_BYTE *)(a1 + 419) = 2;
      v4 = *(_RTL_CRITICAL_SECTION **)(a1 + 352);
      v5 = v4->RecursionCount - 1;
      v4->RecursionCount = v5;
      if ( !v5 )
      {
        v4->OwningThread = 0LL;
        p_LockCount = &v4->LockCount;
        v7 = _InterlockedCompareExchange(&v4->LockCount, -1, -2);
        if ( v7 != -2 )
        {
          if ( (*(_BYTE *)p_LockCount & 1) != 0 )
          {
            RtlpNotOwnerCriticalSection(v4);
          }
          LockSemaphore = v4->LockSemaphore;
          if ( !LockSemaphore )
          {
            LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v4);
          }
          v25 = 0;
          while ( 1 )
          {
            v9 = v7 & 2 | 1u;
            if ( v7 == _InterlockedCompareExchange(p_LockCount, v9 + v7, v7) )
            {
              break;
            }
            RtlBackoff(&v25, v9);
            _m_prefetchw((const void *)p_LockCount);
            v7 = *p_LockCount;
          }
          if ( (v7 & 2) != 0 )
          {
            if ( LockSemaphore == (HANDLE)-1LL )
            {
              _InterlockedOr(v23, 0);
              RtlpWakeByAddress((unsigned __int64)&v4->LockCount, 0);
              v10 = 0;
            }
            else
            {
              v10 = ZwSetEvent(LockSemaphore, 0LL);
            }
            if ( v10 < 0 )
            {
              RtlRaiseStatus(v10);
            }
          }
        }
      }
      v2 = 0;
      v24 = 0;
    }
  }
  if ( v2 )
  {
    v11 = *(_RTL_CRITICAL_SECTION **)(a1 + 352);
    if ( v11->RecursionCount-- == 1 )
    {
      v11->OwningThread = 0LL;
      v13 = &v11->LockCount;
      v14 = _InterlockedCompareExchange(&v11->LockCount, -1, -2);
      if ( v14 != -2 )
      {
        if ( (*(_BYTE *)v13 & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v11);
        }
        DeferredCriticalSectionEvent = v11->LockSemaphore;
        if ( !DeferredCriticalSectionEvent )
        {
          DeferredCriticalSectionEvent = RtlpCreateDeferredCriticalSectionEvent((__int64)v11);
        }
        LODWORD(v27) = 0;
        while ( 1 )
        {
          v21 = v14 & 2 | 1u;
          if ( v14 == _InterlockedCompareExchange(v13, v21 + v14, v14) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v27, v21);
          _m_prefetchw((const void *)v13);
          v14 = *v13;
        }
        if ( (v14 & 2) != 0 )
        {
          if ( DeferredCriticalSectionEvent == (HANDLE)-1LL )
          {
            _InterlockedOr(v23, 0);
            RtlpWakeByAddress((unsigned __int64)&v11->LockCount, 0);
            v22 = 0;
          }
          else
          {
            v22 = ZwSetEvent(DeferredCriticalSectionEvent, 0LL);
          }
          if ( v22 < 0 )
          {
            RtlRaiseStatus(v22);
          }
        }
      }
    }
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
      v17 = RtlpProcessHeapsListLock.LockSemaphore;
      if ( !RtlpProcessHeapsListLock.LockSemaphore )
      {
        v17 = RtlpCreateDeferredCriticalSectionEvent((__int64)&RtlpProcessHeapsListLock);
      }
      v28 = 0;
      while ( 1 )
      {
        v18 = LockCount & 2 | 1u;
        if ( LockCount == _InterlockedCompareExchange(&RtlpProcessHeapsListLock.LockCount, v18 + LockCount, LockCount) )
        {
          break;
        }
        RtlBackoff(&v28, v18);
        _m_prefetchw(&RtlpProcessHeapsListLock.LockCount);
        LockCount = RtlpProcessHeapsListLock.LockCount;
      }
      if ( (LockCount & 2) != 0 )
      {
        if ( v17 == (void *)-1LL )
        {
          _InterlockedOr(v23, 0);
          RtlpWakeByAddress((unsigned __int64)&RtlpProcessHeapsListLock.LockCount, 0);
          v19 = 0;
        }
        else
        {
          v19 = ZwSetEvent(v17, 0LL);
        }
        if ( v19 < 0 )
        {
          RtlRaiseStatus(v19);
        }
      }
    }
  }
  return v26;
}
