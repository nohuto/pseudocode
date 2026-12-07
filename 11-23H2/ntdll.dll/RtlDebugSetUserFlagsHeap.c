/*
 * XREFs of RtlDebugSetUserFlagsHeap
 * Callers:
 *     RtlSetUserFlagsHeap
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
 *     RtlSetUserFlagsHeap
 *     ZwSetEvent
 */

BOOLEAN __fastcall RtlDebugSetUserFlagsHeap(_DWORD *HeapHandle, ULONG a2, char *a3, ULONG a4, signed __int32 a5)
{
  char v9; // r14
  ULONG UserFlagsSet; // r12d
  ULONG v12; // esi
  unsigned __int64 v13; // rdx
  _RTL_CRITICAL_SECTION *v14; // rdi
  volatile signed __int32 *p_LockCount; // rsi
  signed __int32 v17; // r14d
  HANDLE LockSemaphore; // r10
  __int64 v19; // rdx
  int v20; // eax
  signed __int32 v21[12]; // [rsp+20h] [rbp-88h] BYREF
  BOOLEAN v22; // [rsp+50h] [rbp-58h]
  char v23; // [rsp+51h] [rbp-57h]
  unsigned __int64 v24; // [rsp+60h] [rbp-48h]
  _DWORD *v25; // [rsp+B0h] [rbp+8h] BYREF
  ULONG v26; // [rsp+B8h] [rbp+10h]

  v26 = a2;
  v25 = HeapHandle;
  v22 = 0;
  v9 = 0;
  v23 = 0;
  if ( (HeapHandle[29] & 0x1000000) != 0 )
  {
    v21[8] = a5;
    return ((__int64 (__fastcall *)(_DWORD *))qword_1801812C0)(HeapHandle);
  }
  else
  {
    UserFlagsSet = a5;
    if ( ((a5 | a4) & 0xFFFFF1FF) != 0 )
    {
      return 0;
    }
    else
    {
      if ( RtlpCheckHeapSignature(HeapHandle, "RtlSetUserFlagsHeap") )
      {
        v12 = HeapHandle[29] | 0x10000000 | a2;
        v26 = v12;
        if ( (v12 & 1) == 0 )
        {
          RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
          v9 = 1;
          v23 = 1;
          v12 |= 1u;
          v26 = v12;
        }
        RtlpValidateHeap((__int64)HeapHandle, 0);
        v13 = (unsigned __int64)(a3 - 16);
        _m_prefetchw(a3 - 16);
        if ( *(a3 - 1) == 5 )
        {
          v13 -= 16LL * *(unsigned __int8 *)(v13 + 14);
        }
        v24 = v13;
        if ( RtlpValidateHeapEntry((unsigned __int64)HeapHandle, v13, "RtlSetUserFlagsHeap") )
        {
          v22 = RtlSetUserFlagsHeap(HeapHandle, v12, a3, a4, UserFlagsSet);
          RtlpValidateHeap((__int64)HeapHandle, 0);
        }
      }
      else
      {
        v22 = 0;
      }
      if ( v9 )
      {
        v14 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
        if ( v14->RecursionCount-- == 1 )
        {
          v14->OwningThread = 0LL;
          p_LockCount = &v14->LockCount;
          v17 = _InterlockedCompareExchange(&v14->LockCount, -1, -2);
          if ( v17 != -2 )
          {
            if ( (*(_BYTE *)p_LockCount & 1) != 0 )
            {
              RtlpNotOwnerCriticalSection(v14);
            }
            LockSemaphore = v14->LockSemaphore;
            if ( !LockSemaphore )
            {
              LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v14);
            }
            LODWORD(v25) = 0;
            while ( 1 )
            {
              v19 = v17 & 2 | 1u;
              if ( v17 == _InterlockedCompareExchange(p_LockCount, v19 + v17, v17) )
              {
                break;
              }
              RtlBackoff((unsigned int *)&v25, v19);
              _m_prefetchw((const void *)p_LockCount);
              v17 = *p_LockCount;
            }
            if ( (v17 & 2) != 0 )
            {
              if ( LockSemaphore == (HANDLE)-1LL )
              {
                _InterlockedOr(v21, 0);
                RtlpWakeByAddress((unsigned __int64)&v14->LockCount, 0);
                v20 = 0;
              }
              else
              {
                v20 = ZwSetEvent(LockSemaphore, 0LL);
              }
              if ( v20 < 0 )
              {
                RtlRaiseStatus(v20);
              }
            }
          }
        }
      }
      return v22;
    }
  }
}
