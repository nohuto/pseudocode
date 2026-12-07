/*
 * XREFs of RtlQueryTagHeap
 * Callers:
 *     RtlDebugQueryTagHeap
 *     TpDbgDumpHeapUsage
 * Callees:
 *     RtlBackoff
 *     RtlDebugQueryTagHeap
 *     RtlEnterCriticalSection
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

PWSTR RtlQueryTagHeap(
        HANDLE HeapHandle,
        ULONG Flags,
        USHORT TagIndex,
        BOOLEAN ResetCounters,
        PRTL_HEAP_TAG_INFO TagInfo)
{
  int v7; // ecx
  ULONG v8; // edx
  PWSTR TagHeap; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  PRTL_HEAP_TAG_INFO v12; // r8
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  __int64 v15; // rcx
  PRTL_HEAP_TAG_INFO v16; // r8
  _RTL_CRITICAL_SECTION *v17; // rbx
  volatile signed __int32 *p_LockCount; // rdi
  signed __int32 v20; // esi
  HANDLE LockSemaphore; // r10
  __int64 v22; // rdx
  int v23; // eax
  signed __int32 v25[12]; // [rsp+0h] [rbp-78h] BYREF
  int v26; // [rsp+30h] [rbp-48h]
  WCHAR *v27; // [rsp+40h] [rbp-38h]
  __int64 v28; // [rsp+48h] [rbp-30h]
  HANDLE v29; // [rsp+80h] [rbp+8h] BYREF
  ULONG v30; // [rsp+88h] [rbp+10h]
  __int16 v31; // [rsp+90h] [rbp+18h]

  v31 = TagIndex;
  v30 = Flags;
  v29 = HeapHandle;
  LOBYTE(v26) = 0;
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    return 0LL;
  }
  v7 = *((_DWORD *)HeapHandle + 29);
  if ( (v7 & 0x1000000) != 0 || (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
  {
    return 0LL;
  }
  v27 = 0LL;
  v8 = v7 | v30;
  v30 = v8;
  if ( (v8 & 0x61000000) != 0 && (v8 & 0x10000000) == 0 )
  {
    TagHeap = RtlDebugQueryTagHeap(HeapHandle, v8, v31, ResetCounters, TagInfo);
  }
  else
  {
    if ( (v8 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      LOBYTE(v26) = 1;
    }
    if ( (unsigned __int16)v31 < *((_WORD *)HeapHandle + 112) && (v10 = *((_QWORD *)HeapHandle + 29)) != 0 )
    {
      v11 = v10 + 72LL * (unsigned __int16)v31;
      v28 = v11;
      v12 = TagInfo;
      if ( TagInfo )
      {
        TagInfo->NumberOfAllocations = *(_DWORD *)v11;
        v12->NumberOfFrees = *(_DWORD *)(v11 + 4);
        v12->BytesAllocated = 16LL * *(_QWORD *)(v11 + 8);
      }
      if ( ResetCounters )
      {
        *(_QWORD *)v11 = 0LL;
        *(_QWORD *)(v11 + 8) = 0LL;
      }
      TagHeap = (PWSTR)(v11 + 20);
    }
    else
    {
      if ( v31 >= 0 )
      {
        goto LABEL_24;
      }
      v13 = v31 ^ 0x8000;
      v31 = v13;
      if ( v13 >= 0x81u )
      {
        goto LABEL_24;
      }
      v14 = *((_QWORD *)HeapHandle + 41);
      if ( !v14 )
      {
        goto LABEL_24;
      }
      v15 = v14 + 16LL * v13;
      v28 = v15;
      v16 = TagInfo;
      if ( TagInfo )
      {
        TagInfo->NumberOfAllocations = *(_DWORD *)v15;
        v16->NumberOfFrees = *(_DWORD *)(v15 + 4);
        v16->BytesAllocated = 16LL * *(_QWORD *)(v15 + 8);
      }
      if ( ResetCounters )
      {
        *(_QWORD *)v15 = 0LL;
        *(_QWORD *)(v15 + 8) = 0LL;
      }
      TagHeap = (PWSTR)&word_180137D3C;
    }
  }
  v27 = TagHeap;
LABEL_24:
  if ( (_BYTE)v26 )
  {
    v17 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
    if ( v17->RecursionCount-- == 1 )
    {
      v17->OwningThread = 0LL;
      p_LockCount = &v17->LockCount;
      v20 = _InterlockedCompareExchange(&v17->LockCount, -1, -2);
      if ( v20 != -2 )
      {
        if ( (*(_BYTE *)p_LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v17);
        }
        LockSemaphore = v17->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v17);
        }
        LODWORD(v29) = 0;
        while ( 1 )
        {
          v22 = v20 & 2 | 1u;
          if ( v20 == _InterlockedCompareExchange(p_LockCount, v22 + v20, v20) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v29, v22);
          _m_prefetchw((const void *)p_LockCount);
          v20 = *p_LockCount;
        }
        if ( (v20 & 2) != 0 )
        {
          if ( LockSemaphore == (HANDLE)-1LL )
          {
            _InterlockedOr(v25, 0);
            RtlpWakeByAddress((unsigned __int64)&v17->LockCount, 0);
            v23 = 0;
          }
          else
          {
            v23 = ZwSetEvent(LockSemaphore, 0LL);
          }
          if ( v23 < 0 )
          {
            RtlRaiseStatus(v23);
          }
        }
      }
    }
  }
  return v27;
}
