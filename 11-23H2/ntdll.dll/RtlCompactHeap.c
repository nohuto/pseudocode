/*
 * XREFs of RtlCompactHeap
 * Callers:
 *     RtlDebugCompactHeap
 * Callees:
 *     RtlBackoff
 *     RtlDebugCompactHeap
 *     RtlEnterCriticalSection
 *     RtlNtStatusToDosError
 *     RtlpCoalesceHeap
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpHeapExceptionFilter
 *     RtlpHpHeapCompact
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

SIZE_T RtlCompactHeap(HANDLE HeapHandle, ULONG Flags)
{
  ULONG v4; // edx
  unsigned __int64 v5; // rax
  SIZE_T v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rbx
  volatile signed __int32 *p_LockCount; // rsi
  signed __int32 v10; // r14d
  HANDLE LockSemaphore; // r10
  __int64 v12; // rdx
  int v13; // eax
  signed __int32 v14[8]; // [rsp+38h] [rbp-98h] BYREF
  char v15; // [rsp+58h] [rbp-78h]
  SIZE_T v16; // [rsp+60h] [rbp-70h]
  unsigned __int64 v17; // [rsp+70h] [rbp-60h]
  struct _TEB *v18; // [rsp+78h] [rbp-58h]
  struct _TEB *v19; // [rsp+80h] [rbp-50h]
  HANDLE v20; // [rsp+D8h] [rbp+8h] BYREF

  v20 = HeapHandle;
  v15 = 0;
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    RtlpHpHeapCompact((__int64)HeapHandle, Flags & 1);
    return 16LL;
  }
  else
  {
    v4 = *((_DWORD *)HeapHandle + 29) | Flags;
    if ( (v4 & 0x61000000) != 0 && (v4 & 0x10000000) == 0 )
    {
      return RtlDebugCompactHeap(HeapHandle, v4);
    }
    else
    {
      v16 = 0LL;
      if ( (v4 & 1) == 0 )
      {
        RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
        v15 = 1;
      }
      v5 = RtlpCoalesceHeap((__int64)HeapHandle);
      v17 = v5;
      if ( v5 )
      {
        v16 = 16LL * *(unsigned __int16 *)(v5 + 8);
        if ( *((_DWORD *)HeapHandle + 31) )
        {
          *(_BYTE *)(v5 + 11) = *(_BYTE *)(v5 + 8) ^ *(_BYTE *)(v5 + 9) ^ *(_BYTE *)(v5 + 10);
          *(_DWORD *)(v5 + 8) ^= *((_DWORD *)HeapHandle + 34);
        }
      }
      if ( *((HANDLE *)HeapHandle + 30) != (char *)HeapHandle + 240 )
      {
        v6 = v16;
        if ( *(_QWORD *)(*((_QWORD *)HeapHandle + 31) + 40LL) > v16 )
        {
          v6 = *(_QWORD *)(*((_QWORD *)HeapHandle + 31) + 40LL);
        }
        v16 = v6;
      }
      if ( !v16 )
      {
        v18 = NtCurrentTeb();
        v18->LastStatusValue = 0;
        v19 = NtCurrentTeb();
        v19->LastErrorValue = RtlNtStatusToDosError(0);
      }
      if ( v15 )
      {
        v7 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
        if ( v7->RecursionCount-- == 1 )
        {
          v7->OwningThread = 0LL;
          p_LockCount = &v7->LockCount;
          v10 = _InterlockedCompareExchange(&v7->LockCount, -1, -2);
          if ( v10 != -2 )
          {
            if ( (*(_BYTE *)p_LockCount & 1) != 0 )
            {
              RtlpNotOwnerCriticalSection(v7);
            }
            LockSemaphore = v7->LockSemaphore;
            if ( !LockSemaphore )
            {
              LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v7);
            }
            LODWORD(v20) = 0;
            while ( 1 )
            {
              v12 = v10 & 2 | 1u;
              if ( v10 == _InterlockedCompareExchange(p_LockCount, v12 + v10, v10) )
              {
                break;
              }
              RtlBackoff((unsigned int *)&v20, v12);
              _m_prefetchw((const void *)p_LockCount);
              v10 = *p_LockCount;
            }
            if ( (v10 & 2) != 0 )
            {
              if ( LockSemaphore == (HANDLE)-1LL )
              {
                _InterlockedOr(v14, 0);
                RtlpWakeByAddress((unsigned __int64)&v7->LockCount, 0);
                v13 = 0;
              }
              else
              {
                v13 = ZwSetEvent(LockSemaphore, 0LL);
              }
              if ( v13 < 0 )
              {
                RtlRaiseStatus(v13);
              }
            }
          }
        }
      }
      return v16;
    }
  }
}
