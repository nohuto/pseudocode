/*
 * XREFs of RtlpUnlockHeapManagerForCloning
 * Callers:
 *     RtlLockHeapManagerForCloning
 *     RtlUnlockHeapManagerForCloning
 * Callees:
 *     RtlBackoff
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpCSparseBitmapUnlock
 *     RtlpHpUnlockHeapForCloning
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 *     ZwSetEvent
 */

void __fastcall RtlpUnlockHeapManagerForCloning(int a1, unsigned int a2)
{
  struct _PEB *v2; // r13
  unsigned int i; // ebp
  void **ProcessHeaps; // rax
  void *v7; // rbx
  _RTL_SRWLOCK *v8; // rcx
  __int64 v9; // rdx
  _RTL_CRITICAL_SECTION *v10; // rbx
  volatile signed __int32 *p_LockCount; // rdi
  signed __int32 v13; // r14d
  HANDLE LockSemaphore; // r10
  __int64 v15; // rdx
  int v16; // eax
  signed __int32 LockCount; // ebx
  void *DeferredCriticalSectionEvent; // r10
  __int64 v19; // rdx
  int v20; // eax
  signed __int32 v21[8]; // [rsp+0h] [rbp-68h] BYREF
  int v22; // [rsp+20h] [rbp-48h] BYREF
  char v23; // [rsp+24h] [rbp-44h]
  PVOID *v24; // [rsp+28h] [rbp-40h]
  unsigned int v25; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v26; // [rsp+80h] [rbp+18h] BYREF

  v2 = NtCurrentPeb();
  for ( i = 0; i < a2; ++i )
  {
    ProcessHeaps = v2->ProcessHeaps;
    v7 = ProcessHeaps[i];
    if ( *((_DWORD *)v7 + 4) == -571548178 )
    {
      if ( (*((_BYTE *)v7 + 20) & 1) == 0 )
      {
        RtlpHpUnlockHeapForCloning((_RTL_SRWLOCK *)ProcessHeaps[i], a1);
      }
    }
    else if ( (*((_BYTE *)v7 + 112) & 1) == 0 )
    {
      if ( *((_BYTE *)v7 + 418) == 2 )
      {
        v8 = (_RTL_SRWLOCK *)*((_QWORD *)v7 + 51);
        if ( v8 )
        {
          if ( a1 )
          {
            v8->Value = 1LL;
          }
          RtlReleaseSRWLockExclusive(v8);
        }
      }
      if ( a1 )
      {
        v9 = *((_QWORD *)v7 + 44);
        *((_WORD *)v7 + 208) = 0;
        *(_QWORD *)(v9 + 16) = NtCurrentTeb()->ClientId.UniqueThread;
        *(_DWORD *)(v9 + 8) = -2;
        *(_DWORD *)(v9 + 12) = 1;
        *(_QWORD *)(v9 + 24) = 0LL;
      }
      v10 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)v7 + 44);
      if ( v10->RecursionCount-- == 1 )
      {
        v10->OwningThread = 0LL;
        p_LockCount = &v10->LockCount;
        v13 = _InterlockedCompareExchange(&v10->LockCount, -1, -2);
        if ( v13 != -2 )
        {
          if ( (*(_BYTE *)p_LockCount & 1) != 0 )
          {
            RtlpNotOwnerCriticalSection(v10);
          }
          LockSemaphore = v10->LockSemaphore;
          if ( !LockSemaphore )
          {
            LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v10);
          }
          v25 = 0;
          while ( 1 )
          {
            v15 = v13 & 2 | 1u;
            if ( v13 == _InterlockedCompareExchange(p_LockCount, v15 + v13, v13) )
            {
              break;
            }
            RtlBackoff(&v25, v15);
            _m_prefetchw((const void *)p_LockCount);
            v13 = *p_LockCount;
          }
          if ( (v13 & 2) != 0 )
          {
            if ( LockSemaphore == (HANDLE)-1LL )
            {
              _InterlockedOr(v21, 0);
              RtlpWakeByAddress((unsigned __int64)&v10->LockCount, 0);
            }
            else
            {
              v16 = ZwSetEvent(LockSemaphore, 0LL);
              if ( v16 < 0 )
              {
                RtlRaiseStatus(v16);
              }
            }
          }
        }
      }
    }
  }
  if ( a1 )
  {
    RtlpProcessHeapsListLock.OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
    RtlpProcessHeapsListLock.LockCount = -2;
    RtlpProcessHeapsListLock.RecursionCount = 1;
    RtlpProcessHeapsListLock.LockSemaphore = 0LL;
    qword_180188AB0 = -1LL;
    qword_180188AA8 = 1LL;
  }
  v22 = 1;
  v24 = &BaseAddress;
  v23 = -1;
  RtlpCSparseBitmapUnlock((__int64)&v22);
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
      DeferredCriticalSectionEvent = RtlpProcessHeapsListLock.LockSemaphore;
      if ( !RtlpProcessHeapsListLock.LockSemaphore )
      {
        DeferredCriticalSectionEvent = RtlpCreateDeferredCriticalSectionEvent((__int64)&RtlpProcessHeapsListLock);
      }
      v26 = 0;
      while ( 1 )
      {
        v19 = LockCount & 2 | 1u;
        if ( LockCount == _InterlockedCompareExchange(&RtlpProcessHeapsListLock.LockCount, v19 + LockCount, LockCount) )
        {
          break;
        }
        RtlBackoff(&v26, v19);
        _m_prefetchw(&RtlpProcessHeapsListLock.LockCount);
        LockCount = RtlpProcessHeapsListLock.LockCount;
      }
      if ( (LockCount & 2) != 0 )
      {
        if ( DeferredCriticalSectionEvent == (void *)-1LL )
        {
          _InterlockedOr(v21, 0);
          RtlpWakeByAddress((unsigned __int64)&RtlpProcessHeapsListLock.LockCount, 0);
        }
        else
        {
          v20 = ZwSetEvent(DeferredCriticalSectionEvent, 0LL);
          if ( v20 < 0 )
          {
            RtlRaiseStatus(v20);
          }
        }
      }
    }
  }
}
