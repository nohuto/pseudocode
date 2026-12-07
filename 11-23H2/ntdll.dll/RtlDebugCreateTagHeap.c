/*
 * XREFs of RtlDebugCreateTagHeap
 * Callers:
 *     RtlCreateTagHeap
 * Callees:
 *     RtlBackoff
 *     RtlCreateTagHeap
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

__int64 __fastcall RtlDebugCreateTagHeap(_DWORD *Src, ULONG a2, const WCHAR *a3, const WCHAR *a4)
{
  char v8; // si
  ULONG v9; // ebx
  _RTL_CRITICAL_SECTION *v10; // rbx
  volatile signed __int32 *p_LockCount; // rdi
  signed __int32 v13; // esi
  HANDLE LockSemaphore; // r10
  __int64 v15; // rdx
  int v16; // eax
  signed __int32 v18[8]; // [rsp+20h] [rbp-68h] BYREF
  char v19; // [rsp+40h] [rbp-48h]
  ULONG TagHeap; // [rsp+44h] [rbp-44h]
  _DWORD *v21; // [rsp+90h] [rbp+8h] BYREF
  ULONG v22; // [rsp+98h] [rbp+10h]

  v22 = a2;
  v21 = Src;
  v8 = 0;
  v19 = 0;
  TagHeap = 0;
  if ( RtlpCheckHeapSignature(Src, "RtlCreateTagHeap") )
  {
    v9 = Src[29] | 0x10000000 | a2;
    v22 = v9;
    if ( (v9 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
      v8 = 1;
      v19 = 1;
      v9 |= 1u;
      v22 = v9;
    }
    if ( RtlpValidateHeap((__int64)Src, 0) )
    {
      TagHeap = RtlCreateTagHeap(Src, v9, a3, a4);
    }
    RtlpValidateHeapHeaders((PVOID *)Src, 1);
  }
  if ( v8 )
  {
    v10 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)Src + 44);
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
        LODWORD(v21) = 0;
        while ( 1 )
        {
          v15 = v13 & 2 | 1u;
          if ( v13 == _InterlockedCompareExchange(p_LockCount, v15 + v13, v13) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v21, v15);
          _m_prefetchw((const void *)p_LockCount);
          v13 = *p_LockCount;
        }
        if ( (v13 & 2) != 0 )
        {
          if ( LockSemaphore == (HANDLE)-1LL )
          {
            _InterlockedOr(v18, 0);
            RtlpWakeByAddress((unsigned __int64)&v10->LockCount, 0);
            v16 = 0;
          }
          else
          {
            v16 = ZwSetEvent(LockSemaphore, 0LL);
          }
          if ( v16 < 0 )
          {
            RtlRaiseStatus(v16);
          }
        }
      }
    }
  }
  return TagHeap;
}
