/*
 * XREFs of RtlDebugSizeHeap
 * Callers:
 *     RtlSizeHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlNtStatusToDosError
 *     RtlpCheckHeapSignature
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpHeapExceptionFilter
 *     RtlpNotOwnerCriticalSection
 *     RtlpUnWaitCriticalSectionEx
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlSizeHeap
 */

SIZE_T __fastcall RtlDebugSizeHeap(_DWORD *HeapHandle, ULONG a2, char *a3)
{
  char v6; // si
  ULONG v8; // edi
  unsigned __int64 v9; // rdx
  _RTL_CRITICAL_SECTION *v10; // rbx
  signed __int32 LockCount; // esi
  HANDLE LockSemaphore; // rdi
  __int64 v14; // rdx
  SIZE_T v15; // [rsp+30h] [rbp-58h]
  _DWORD *v16; // [rsp+90h] [rbp+8h] BYREF
  ULONG v17; // [rsp+98h] [rbp+10h]

  v17 = a2;
  v16 = HeapHandle;
  v6 = 0;
  if ( (HeapHandle[29] & 0x1000000) != 0 )
  {
    return ((__int64 (__fastcall *)(_DWORD *))qword_1801812D0)(HeapHandle);
  }
  v15 = -1LL;
  if ( RtlpCheckHeapSignature(HeapHandle, "RtlSizeHeap") )
  {
    v8 = HeapHandle[29] | 0x10000000 | a2;
    v17 = v8;
    if ( (v8 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      v8 |= 1u;
      v17 = v8;
      v6 = 1;
    }
    RtlpValidateHeap((__int64)HeapHandle, 0);
    v9 = (unsigned __int64)(a3 - 16);
    _m_prefetchw(a3 - 16);
    if ( *(a3 - 1) == 5 )
    {
      v9 -= 16LL * *(unsigned __int8 *)(v9 + 14);
    }
    if ( RtlpValidateHeapEntry((unsigned __int64)HeapHandle, v9, "RtlSizeHeap") )
    {
      v15 = RtlSizeHeap(HeapHandle, v8, a3);
    }
  }
  else
  {
    v15 = 0LL;
  }
  if ( v6 )
  {
    v10 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
    if ( v10->RecursionCount-- == 1 )
    {
      v10->OwningThread = 0LL;
      LockCount = _InterlockedCompareExchange(&v10->LockCount, -1, -2);
      if ( LockCount != -2 )
      {
        if ( (v10->LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v10);
        }
        LockSemaphore = v10->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v10);
        }
        LODWORD(v16) = 0;
        while ( 1 )
        {
          v14 = LockCount & 2 | 1u;
          if ( LockCount == _InterlockedCompareExchange(&v10->LockCount, v14 + LockCount, LockCount) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v16, v14);
          _m_prefetchw(&v10->LockCount);
          LockCount = v10->LockCount;
        }
        if ( (LockCount & 2) != 0 )
        {
          RtlpUnWaitCriticalSectionEx((__int64)v10, LockSemaphore);
        }
      }
    }
  }
  return v15;
}
