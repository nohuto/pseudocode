/*
 * XREFs of RtlpAllocateUserBlockFromHeap
 * Callers:
 *     RtlpAllocateUserBlock
 * Callees:
 *     RtlAllocateHeap
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpLogHeapSubSegmentAlloc
 *     RtlpNotOwnerCriticalSection
 *     RtlpUnWaitCriticalSectionEx
 *     RtlReAllocateHeap
 *     ZwProtectVirtualMemory
 */

__int64 __fastcall RtlpAllocateUserBlockFromHeap(_QWORD *HeapHandle, char a2, __int64 a3, char a4)
{
  __int64 v5; // r13
  __int64 v7; // r12
  _RTL_CRITICAL_SECTION *v8; // rcx
  char v9; // r14
  char *v10; // rbp
  _BYTE *Heap; // rax
  __int64 v12; // rsi
  _RTL_CRITICAL_SECTION *v13; // rbx
  bool v14; // zf
  signed __int32 v15; // r14d
  _BYTE *v16; // rcx
  PVOID v18; // rax
  _RTL_CRITICAL_SECTION *v19; // rbx
  signed __int32 LockCount; // r12d
  HANDLE DeferredCriticalSectionEvent; // rdi
  __int64 v22; // rdx
  HANDLE LockSemaphore; // r14
  __int64 v24; // rdx
  _RTL_CRITICAL_SECTION *v25; // rbx
  signed __int32 v26; // ebp
  HANDLE v27; // rdi
  __int64 v28; // rdx
  ULONG OldProtection; // [rsp+34h] [rbp-64h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-60h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v32; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+18h]
  unsigned int v35; // [rsp+B8h] [rbp+20h] BYREF

  v34 = a3;
  LOBYTE(v33) = a2;
  v5 = 1LL << a2;
  v7 = a3;
  v8 = (_RTL_CRITICAL_SECTION *)HeapHandle[44];
  v9 = a2;
  if ( (unsigned __int64)(1LL << a2) > 0xF0000 )
  {
    v5 = 983040LL;
  }
  v10 = (char *)(v5 + 0x2000);
  if ( !a4 )
  {
    v10 = (char *)v5;
  }
  RtlEnterCriticalSection(v8);
  Heap = RtlAllocateHeap(HeapHandle, 0x800001u, (SIZE_T)v10);
  v12 = (__int64)Heap;
  if ( Heap )
  {
    if ( a4 )
    {
      BaseAddress = (PVOID)((unsigned __int64)&Heap[v5 + 4095] & 0xFFFFFFFFFFFFF000uLL);
      v10 = (char *)((_BYTE *)BaseAddress - Heap);
      v18 = RtlReAllocateHeap(HeapHandle, 0x800001u, Heap, (_BYTE *)BaseAddress - Heap + 4096);
      v19 = (_RTL_CRITICAL_SECTION *)HeapHandle[44];
      v12 = (__int64)v18;
      v14 = v19->RecursionCount-- == 1;
      if ( v14 )
      {
        v19->OwningThread = 0LL;
        LockCount = _InterlockedCompareExchange(&v19->LockCount, -1, -2);
        if ( LockCount != -2 )
        {
          if ( (v19->LockCount & 1) != 0 )
          {
            RtlpNotOwnerCriticalSection(v19);
          }
          LockSemaphore = v19->LockSemaphore;
          if ( !LockSemaphore )
          {
            LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v19);
          }
          v35 = 0;
          while ( 1 )
          {
            v24 = LockCount & 2 | 1u;
            if ( LockCount == _InterlockedCompareExchange(&v19->LockCount, v24 + LockCount, LockCount) )
            {
              break;
            }
            RtlBackoff(&v35, v24);
            _m_prefetchw(&v19->LockCount);
            LockCount = v19->LockCount;
          }
          if ( (LockCount & 2) != 0 )
          {
            RtlpUnWaitCriticalSectionEx((__int64)v19, LockSemaphore);
          }
          v9 = v33;
        }
        v7 = v34;
      }
      RegionSize = 4096LL;
      ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u, &OldProtection);
      *(_BYTE *)(v12 + 17) = 1;
      *(_WORD *)(v12 + 18) = (_WORD)v10 - v5;
    }
    else
    {
      v13 = (_RTL_CRITICAL_SECTION *)HeapHandle[44];
      v14 = v13->RecursionCount-- == 1;
      if ( v14 )
      {
        v13->OwningThread = 0LL;
        v15 = _InterlockedCompareExchange(&v13->LockCount, -1, -2);
        if ( v15 != -2 )
        {
          if ( (v13->LockCount & 1) != 0 )
          {
            RtlpNotOwnerCriticalSection(v13);
          }
          DeferredCriticalSectionEvent = v13->LockSemaphore;
          if ( !DeferredCriticalSectionEvent )
          {
            DeferredCriticalSectionEvent = RtlpCreateDeferredCriticalSectionEvent((__int64)v13);
          }
          v32 = 0;
          while ( 1 )
          {
            v22 = v15 & 2 | 1u;
            if ( v15 == _InterlockedCompareExchange(&v13->LockCount, v22 + v15, v15) )
            {
              break;
            }
            RtlBackoff(&v32, v22);
            _m_prefetchw(&v13->LockCount);
            v15 = v13->LockCount;
          }
          if ( (v15 & 2) != 0 )
          {
            RtlpUnWaitCriticalSectionEx((__int64)v13, DeferredCriticalSectionEvent);
          }
        }
        v9 = v33;
      }
      *(_WORD *)(v12 + 18) = 0;
      *(_BYTE *)(v12 + 17) = 0;
    }
    *(_BYTE *)(v12 + 16) = v9;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v16 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v16 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v16 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapSubSegmentAlloc((__int64)HeapHandle, v12, (__int64)v10, v7);
    }
  }
  else
  {
    v25 = (_RTL_CRITICAL_SECTION *)HeapHandle[44];
    v14 = v25->RecursionCount-- == 1;
    if ( v14 )
    {
      v25->OwningThread = 0LL;
      v26 = _InterlockedCompareExchange(&v25->LockCount, -1, -2);
      if ( v26 != -2 )
      {
        if ( (v25->LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v25);
        }
        v27 = v25->LockSemaphore;
        if ( !v27 )
        {
          v27 = RtlpCreateDeferredCriticalSectionEvent((__int64)v25);
        }
        v33 = 0;
        while ( 1 )
        {
          v28 = v26 & 2 | 1u;
          if ( v26 == _InterlockedCompareExchange(&v25->LockCount, v28 + v26, v26) )
          {
            break;
          }
          RtlBackoff(&v33, v28);
          _m_prefetchw(&v25->LockCount);
          v26 = v25->LockCount;
        }
        if ( (v26 & 2) != 0 )
        {
          RtlpUnWaitCriticalSectionEx((__int64)v25, v27);
        }
      }
    }
  }
  return v12;
}
