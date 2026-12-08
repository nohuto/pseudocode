/*
 * XREFs of RtlDebugQueryTagHeap
 * Callers:
 *     RtlQueryTagHeap
 * Callees:
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlNtStatusToDosError
 *     RtlpCheckHeapSignature
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpHeapExceptionFilter
 *     RtlpNotOwnerCriticalSection
 *     RtlpValidateHeap
 *     RtlpWakeByAddress
 *     RtlQueryTagHeap
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

PWSTR __fastcall RtlDebugQueryTagHeap(_DWORD *HeapHandle, ULONG a2, USHORT a3, BOOLEAN a4, PRTL_HEAP_TAG_INFO TagInfo)
{
  char v9; // si
  ULONG v10; // ebx
  _RTL_CRITICAL_SECTION *v11; // rbx
  volatile signed __int32 *p_LockCount; // rdi
  signed __int32 v14; // esi
  HANDLE LockSemaphore; // r10
  __int64 v16; // rdx
  int v17; // eax
  signed __int32 v19[8]; // [rsp+30h] [rbp-78h] BYREF
  char v20; // [rsp+60h] [rbp-48h]
  WCHAR *TagHeap; // [rsp+70h] [rbp-38h]
  _DWORD *v22; // [rsp+B0h] [rbp+8h] BYREF
  ULONG v23; // [rsp+B8h] [rbp+10h]

  v23 = a2;
  v22 = HeapHandle;
  v9 = 0;
  v20 = 0;
  TagHeap = 0LL;
  if ( RtlpCheckHeapSignature(HeapHandle, "RtlQueryTagHeap") )
  {
    v10 = HeapHandle[29] | 0x10000000 | a2;
    v23 = v10;
    if ( (v10 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      v9 = 1;
      v20 = 1;
      v10 |= 1u;
      v23 = v10;
    }
    if ( RtlpValidateHeap((__int64)HeapHandle, 0) )
    {
      TagHeap = RtlQueryTagHeap(HeapHandle, v10, a3, a4, TagInfo);
    }
  }
  if ( v9 )
  {
    v11 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
    if ( v11->RecursionCount-- == 1 )
    {
      v11->OwningThread = 0LL;
      p_LockCount = &v11->LockCount;
      v14 = _InterlockedCompareExchange(&v11->LockCount, -1, -2);
      if ( v14 != -2 )
      {
        if ( (*(_BYTE *)p_LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v11);
        }
        LockSemaphore = v11->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v11);
        }
        LODWORD(v22) = 0;
        while ( 1 )
        {
          v16 = v14 & 2 | 1u;
          if ( v14 == _InterlockedCompareExchange(p_LockCount, v16 + v14, v14) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v22, v16);
          _m_prefetchw((const void *)p_LockCount);
          v14 = *p_LockCount;
        }
        if ( (v14 & 2) != 0 )
        {
          if ( LockSemaphore == (HANDLE)-1LL )
          {
            _InterlockedOr(v19, 0);
            RtlpWakeByAddress((unsigned __int64)&v11->LockCount, 0);
            v17 = 0;
          }
          else
          {
            v17 = ZwSetEvent(LockSemaphore, 0LL);
          }
          if ( v17 < 0 )
          {
            RtlRaiseStatus(v17);
          }
        }
      }
    }
  }
  return TagHeap;
}
