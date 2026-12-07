/*
 * XREFs of RtlpFreeUserBlock
 * Callers:
 *     RtlpFreeHeapInternal
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpFreeUserBlockToHeap
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapSubSegmentAllocCached
 *     RtlpLogHeapSubSegmentFree
 *     RtlpLogHeapSubSegmentFreeCached
 *     RtlpNotOwnerCriticalSection
 *     RtlpUnWaitCriticalSectionEx
 */

__int16 __fastcall RtlpFreeUserBlock(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v3; // rdi
  __int64 v5; // rdx
  unsigned __int16 *v7; // rbx
  unsigned int v8; // ebp
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r8
  _DWORD *SharedData; // rax
  _BYTE *v12; // rdi
  PSLIST_ENTRY v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // r13
  _BYTE *v16; // rdi
  _BYTE *v17; // rcx
  ULONG v18; // r8d
  __int64 v19; // rbp
  unsigned __int64 v20; // rdx
  __int64 v21; // r14
  _RTL_CRITICAL_SECTION *v22; // rdi
  signed __int32 LockCount; // r15d
  HANDLE LockSemaphore; // rbp
  __int64 v26; // rdx
  __int64 v28; // [rsp+68h] [rbp+10h]
  ULONG v29; // [rsp+70h] [rbp+18h] BYREF

  v29 = a3;
  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)a2;
  v28 = v5;
  v7 = (unsigned __int16 *)(a1 + 48 * (*(unsigned __int8 *)(a2 + 16) - 5LL));
  if ( *(_WORD *)(v3 + 416) && (*(_BYTE *)(v3 + 112) & 1) == 0 )
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(v3 + 352));
    v22 = *(_RTL_CRITICAL_SECTION **)(v3 + 352);
    if ( v22->RecursionCount-- == 1 )
    {
      v22->OwningThread = 0LL;
      LockCount = _InterlockedCompareExchange(&v22->LockCount, -1, -2);
      if ( LockCount != -2 )
      {
        if ( (v22->LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v22);
        }
        LockSemaphore = v22->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v22);
        }
        v29 = 0;
        while ( 1 )
        {
          v26 = LockCount & 2 | 1u;
          if ( LockCount == _InterlockedCompareExchange(&v22->LockCount, v26 + LockCount, LockCount) )
          {
            break;
          }
          RtlBackoff(&v29, v26);
          _m_prefetchw(&v22->LockCount);
          LockCount = v22->LockCount;
        }
        if ( (LockCount & 2) != 0 )
        {
          RtlpUnWaitCriticalSectionEx((__int64)v22, LockSemaphore);
        }
      }
    }
    v5 = v28;
  }
  v8 = *v7;
  if ( v8 <= *((_DWORD *)v7 + 5) || v8 <= *((_DWORD *)v7 + 4) >> *((_DWORD *)v7 + 6) )
  {
    v9 = 1LL << *(_BYTE *)(a2 + 16);
    if ( v9 > 0xF0000 )
    {
      v9 = 983040LL;
    }
    v10 = v9 + *(unsigned __int16 *)(a2 + 18);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 72), v10);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v12 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v12 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapSubSegmentFreeCached(*(_QWORD *)(a1 + 24), a2, v10, 16LL * *(unsigned __int16 *)(v5 + 36));
    }
    RtlpInterlockedPushEntrySList((__int128 *)v7, (_QWORD *)a2);
    LOWORD(v13) = v7[15] + 1;
    v7[15] = (unsigned __int16)v13;
  }
  else
  {
    v14 = 1LL << *(_BYTE *)(a2 + 16);
    if ( v14 > 0xF0000 )
    {
      v14 = 983040LL;
    }
    v15 = v14 + *(unsigned __int16 *)(a2 + 18);
    RtlpFreeUserBlockToHeap(*(_DWORD **)(a1 + 24), (_BYTE *)a2, a3);
    LODWORD(v13) = RtlGetCurrentServiceSessionId();
    v16 = (_BYTE *)(&SharedUserData + 896);
    if ( (_DWORD)v13 )
    {
      v13 = (PSLIST_ENTRY)NtCurrentPeb();
      v17 = (char *)&v13[9].Next[34].Next + 6;
    }
    else
    {
      v17 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v17 )
    {
      v13 = (PSLIST_ENTRY)NtCurrentPeb();
      if ( (*(_BYTE *)(&v13[55].Next + 1) & 1) != 0 )
      {
        LOWORD(v13) = RtlpLogHeapSubSegmentFree(*(_QWORD *)(a1 + 24), a2, v15, 16LL * *(unsigned __int16 *)(v28 + 36));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)v7 + 4);
    if ( v8 )
    {
      v13 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v7);
      v19 = (__int64)v13;
      if ( v13 )
      {
        v20 = 1LL << LOBYTE(v13[1].Next);
        if ( v20 > 0xF0000 )
        {
          v20 = 983040LL;
        }
        v21 = v20 + WORD1(v13[1].Next);
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 72), -v21);
        RtlpFreeUserBlockToHeap(*(_DWORD **)(a1 + 24), v13, v18);
        LODWORD(v13) = RtlGetCurrentServiceSessionId();
        if ( (_DWORD)v13 )
        {
          v13 = (PSLIST_ENTRY)NtCurrentPeb();
          v16 = (char *)&v13[9].Next[34].Next + 6;
        }
        if ( *v16 )
        {
          v13 = (PSLIST_ENTRY)NtCurrentPeb();
          if ( (*(_BYTE *)(&v13[55].Next + 1) & 1) != 0 )
          {
            RtlpLogHeapSubSegmentAllocCached(*(_QWORD *)(a1 + 24), v19, v21, 0LL);
            LOWORD(v13) = RtlpLogHeapSubSegmentFree(*(_QWORD *)(a1 + 24), v19, v21, 0LL);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v7 + 4);
      }
    }
  }
  return (__int16)v13;
}
