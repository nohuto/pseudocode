/*
 * XREFs of RtlDebugCompactHeap
 * Callers:
 *     RtlCompactHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlBackoff
 *     RtlCompactHeap
 *     RtlEnterCriticalSection
 *     RtlNtStatusToDosError
 *     RtlpCheckHeapSignature
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpHeapExceptionFilter
 *     RtlpNotOwnerCriticalSection
 *     RtlpValidateHeap
 *     RtlpValidateHeapHeaders
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

SIZE_T __fastcall RtlDebugCompactHeap(_DWORD *Src, ULONG a2)
{
  char v4; // r14
  ULONG v6; // edi
  _RTL_CRITICAL_SECTION *v7; // rdi
  volatile signed __int32 *p_LockCount; // rsi
  signed __int32 v10; // r14d
  HANDLE LockSemaphore; // r10
  __int64 v12; // rdx
  int v13; // eax
  signed __int32 v14[8]; // [rsp+38h] [rbp-78h] BYREF
  char v15; // [rsp+58h] [rbp-58h]
  SIZE_T v16; // [rsp+60h] [rbp-50h]
  _DWORD *v17; // [rsp+B8h] [rbp+8h] BYREF
  ULONG v18; // [rsp+C0h] [rbp+10h]

  v18 = a2;
  v17 = Src;
  v4 = 0;
  v15 = 0;
  if ( (Src[29] & 0x1000000) != 0 )
  {
    return (unsigned int)((__int64 (__fastcall *)(_DWORD *))qword_1801812D8)(Src);
  }
  v16 = 0LL;
  if ( RtlpCheckHeapSignature(Src, "RtlCompactHeap") )
  {
    v6 = Src[29] | 0x10000000 | a2;
    v18 = v6;
    if ( (v6 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
      v4 = 1;
      v15 = 1;
      v6 |= 1u;
      v18 = v6;
    }
    RtlpValidateHeap((__int64)Src, 0);
    v16 = RtlCompactHeap(Src, v6);
    RtlpValidateHeapHeaders((PVOID *)Src, 1);
  }
  else
  {
    v16 = 0LL;
  }
  if ( v4 )
  {
    v7 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)Src + 44);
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
        LODWORD(v17) = 0;
        while ( 1 )
        {
          v12 = v10 & 2 | 1u;
          if ( v10 == _InterlockedCompareExchange(p_LockCount, v12 + v10, v10) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v17, v12);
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
