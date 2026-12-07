/*
 * XREFs of RtlpEnumProcessHeaps
 * Callers:
 *     RtlEnumProcessHeaps
 *     RtlFlushHeaps
 *     RtlGetProcessHeaps
 *     RtlpHpGCCallback
 *     RtlpHpStackTraceDisable
 *     RtlpHpStackTraceSerialize
 *     RtlpInitializeStackTraceDatabase
 *     RtlpQueryExtendedInformationAllHeaps
 *     RtlQueryProcessHeapInformation
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 *     RtlValidateProcessHeaps
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

__int64 __fastcall RtlpEnumProcessHeaps(__int64 (__fastcall *a1)(void *, __int64), __int64 a2, char a3)
{
  struct _PEB *v6; // r14
  int v7; // esi
  __int64 i; // rbx
  __int64 j; // rbx
  __int64 k; // rax
  signed __int32 LockCount; // ebx
  void *LockSemaphore; // r10
  __int64 v14; // rdx
  int v15; // eax
  signed __int32 v16[8]; // [rsp+38h] [rbp-68h] BYREF
  int v17; // [rsp+58h] [rbp-48h]
  int v18; // [rsp+5Ch] [rbp-44h]
  void *v19; // [rsp+68h] [rbp-38h]
  void **v20; // [rsp+70h] [rbp-30h]
  unsigned int v21; // [rsp+C0h] [rbp+20h] BYREF

  v6 = NtCurrentPeb();
  v18 = 0;
  v7 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    RtlEnterCriticalSection(&RtlpProcessHeapsListLock);
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v17 = i;
    if ( (unsigned int)i >= v6->NumberOfHeaps )
    {
      break;
    }
    v18 = a1(v6->ProcessHeaps[i], a2);
    if ( v18 < 0 )
    {
      goto LABEL_18;
    }
  }
  if ( (a3 & 2) != 0 )
  {
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      v17 = j;
      if ( (unsigned int)j >= (unsigned __int16)RtlpNumberOfProtectedHeaps )
      {
        break;
      }
      v18 = a1(*((void **)RtlpProtectedHeapsList + j), a2);
      if ( v18 < 0 )
      {
        goto LABEL_18;
      }
    }
    for ( k = 0LL; ; k = (unsigned int)(v17 + 1) )
    {
      v17 = k;
      if ( (unsigned int)k >= 4 )
      {
        break;
      }
      v20 = (void **)((char *)&unk_18018C318 + 16 * k);
      v19 = *v20;
      if ( v19 )
      {
        v18 = a1(v19, a2);
        if ( v18 < 0 )
        {
          break;
        }
      }
    }
  }
LABEL_18:
  if ( !v7 && !--RtlpProcessHeapsListLock.RecursionCount )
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
      v21 = 0;
      while ( 1 )
      {
        v14 = LockCount & 2 | 1u;
        if ( LockCount == _InterlockedCompareExchange(&RtlpProcessHeapsListLock.LockCount, v14 + LockCount, LockCount) )
        {
          break;
        }
        RtlBackoff(&v21, v14);
        _m_prefetchw(&RtlpProcessHeapsListLock.LockCount);
        LockCount = RtlpProcessHeapsListLock.LockCount;
      }
      if ( (LockCount & 2) != 0 )
      {
        if ( LockSemaphore == (void *)-1LL )
        {
          _InterlockedOr(v16, 0);
          RtlpWakeByAddress((unsigned __int64)&RtlpProcessHeapsListLock.LockCount, 0);
          v15 = 0;
        }
        else
        {
          v15 = ZwSetEvent(LockSemaphore, 0LL);
        }
        if ( v15 < 0 )
        {
          RtlRaiseStatus(v15);
        }
      }
    }
  }
  return (unsigned int)v18;
}
