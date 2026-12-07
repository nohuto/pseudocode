/*
 * XREFs of RtlDebugSetUserValueHeap
 * Callers:
 *     RtlSetUserValueHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlNtStatusToDosError
 *     RtlpCheckHeapSignature
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpHeapExceptionFilter
 *     RtlpNotOwnerCriticalSection
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     RtlSetUserValueHeap
 *     ZwSetEvent
 */

BOOLEAN __fastcall RtlDebugSetUserValueHeap(_DWORD *HeapHandle, ULONG a2, char *a3, void *a4)
{
  char v8; // r14
  ULONG v10; // esi
  unsigned __int64 v11; // rdx
  _RTL_CRITICAL_SECTION *v12; // rdi
  volatile signed __int32 *p_LockCount; // rsi
  signed __int32 v15; // r14d
  HANDLE LockSemaphore; // r10
  __int64 v17; // rdx
  int v18; // eax
  signed __int32 v19[12]; // [rsp+48h] [rbp-88h] BYREF
  BOOLEAN v20; // [rsp+78h] [rbp-58h]
  char v21; // [rsp+79h] [rbp-57h]
  unsigned __int64 v22; // [rsp+88h] [rbp-48h]
  _DWORD *v23; // [rsp+D8h] [rbp+8h] BYREF
  ULONG v24; // [rsp+E0h] [rbp+10h]

  v24 = a2;
  v23 = HeapHandle;
  v20 = 0;
  v8 = 0;
  v21 = 0;
  if ( (HeapHandle[29] & 0x1000000) != 0 )
  {
    return ((__int64 (*)(void))qword_1801812B0)();
  }
  if ( RtlpCheckHeapSignature(HeapHandle, "RtlSetUserValueHeap") )
  {
    v10 = HeapHandle[29] | 0x10000000 | a2;
    v24 = v10;
    if ( (v10 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      v8 = 1;
      v21 = 1;
      v10 |= 1u;
      v24 = v10;
    }
    RtlpValidateHeap((__int64)HeapHandle, 0);
    v11 = (unsigned __int64)(a3 - 16);
    _m_prefetchw(a3 - 16);
    if ( *(a3 - 1) == 5 )
    {
      v11 -= 16LL * *(unsigned __int8 *)(v11 + 14);
    }
    v22 = v11;
    if ( RtlpValidateHeapEntry((unsigned __int64)HeapHandle, v11, "RtlSetUserValueHeap") )
    {
      v20 = RtlSetUserValueHeap(HeapHandle, v10, a3, a4);
      RtlpValidateHeap((__int64)HeapHandle, 0);
    }
  }
  else
  {
    v20 = 0;
  }
  if ( v8 )
  {
    v12 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
    if ( v12->RecursionCount-- == 1 )
    {
      v12->OwningThread = 0LL;
      p_LockCount = &v12->LockCount;
      v15 = _InterlockedCompareExchange(&v12->LockCount, -1, -2);
      if ( v15 != -2 )
      {
        if ( (*(_BYTE *)p_LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v12);
        }
        LockSemaphore = v12->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v12);
        }
        LODWORD(v23) = 0;
        while ( 1 )
        {
          v17 = v15 & 2 | 1u;
          if ( v15 == _InterlockedCompareExchange(p_LockCount, v17 + v15, v15) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v23, v17);
          _m_prefetchw((const void *)p_LockCount);
          v15 = *p_LockCount;
        }
        if ( (v15 & 2) != 0 )
        {
          if ( LockSemaphore == (HANDLE)-1LL )
          {
            _InterlockedOr(v19, 0);
            RtlpWakeByAddress((unsigned __int64)&v12->LockCount, 0);
            v18 = 0;
          }
          else
          {
            v18 = ZwSetEvent(LockSemaphore, 0LL);
          }
          if ( v18 < 0 )
          {
            RtlRaiseStatus(v18);
          }
        }
      }
    }
  }
  return v20;
}
