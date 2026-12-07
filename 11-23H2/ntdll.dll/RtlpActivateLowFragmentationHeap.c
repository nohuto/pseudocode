/*
 * XREFs of RtlpActivateLowFragmentationHeap
 * Callers:
 *     RtlpPerformHeapMaintenance
 *     RtlpSetHeapDebuggingInformation
 * Callees:
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlGetSuiteMask
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpCreateLowFragHeap
 *     RtlpExtendFrontEndUsageArray
 *     RtlpExtendListLookup
 *     RtlpNotOwnerCriticalSection
 *     RtlpUnWaitCriticalSectionEx
 */

__int64 __fastcall RtlpActivateLowFragmentationHeap(__int64 HeapHandle)
{
  __int64 v3; // rax
  _RTL_CRITICAL_SECTION *v4; // rdi
  int v5; // eax
  signed __int32 LockCount; // r12d
  PVOID LowFragHeap; // rdi
  _RTL_CRITICAL_SECTION *v8; // rdi
  int v9; // eax
  signed __int32 v10; // r13d
  HANDLE LockSemaphore; // r15
  __int64 v12; // rdx
  HANDLE DeferredCriticalSectionEvent; // r12
  __int64 v14; // rdx
  _RTL_CRITICAL_SECTION *v16; // rdi
  signed __int32 v18; // r12d
  HANDLE v19; // rsi
  __int64 v20; // rdx
  char v21; // [rsp+20h] [rbp-58h]
  char v22; // [rsp+21h] [rbp-57h]
  int v23; // [rsp+24h] [rbp-54h]
  unsigned int v24; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v25; // [rsp+90h] [rbp+18h] BYREF
  __int64 v26; // [rsp+98h] [rbp+20h] BYREF

  v26 = HeapHandle;
  v22 = 0;
  v21 = 0;
  if ( (*(_DWORD *)(HeapHandle + 112) & 0x75010F63) == 2 && (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(HeapHandle + 352));
    v21 = 1;
    if ( *(_BYTE *)(HeapHandle + 418) == 2 )
    {
      v3 = *(_QWORD *)(HeapHandle + 408);
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      v23 = 0;
    }
    else if ( *(_WORD *)(HeapHandle + 416) )
    {
      v23 = -1073741794;
    }
    else
    {
      *(_WORD *)(HeapHandle + 416) = 1;
      v22 = 1;
      v23 = RtlpExtendFrontEndUsageArray(
              (PVOID *)HeapHandle,
              (unsigned __int16)((unsigned __int64)RtlpLargestLfhBlock >> 4) + 2);
      if ( v23 >= 0 )
      {
        RtlpExtendListLookup((__int64 *)HeapHandle, *(_QWORD *)(HeapHandle + 312));
        *(_QWORD *)(HeapHandle + 408) = 0LL;
        *(_BYTE *)(HeapHandle + 418) = 0;
        v4 = *(_RTL_CRITICAL_SECTION **)(HeapHandle + 352);
        v5 = v4->RecursionCount - 1;
        v4->RecursionCount = v5;
        if ( !v5 )
        {
          v4->OwningThread = 0LL;
          LockCount = _InterlockedCompareExchange(&v4->LockCount, -1, -2);
          if ( LockCount != -2 )
          {
            if ( (v4->LockCount & 1) != 0 )
            {
              RtlpNotOwnerCriticalSection(v4);
            }
            LockSemaphore = v4->LockSemaphore;
            if ( !LockSemaphore )
            {
              LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v4);
            }
            v24 = 0;
            while ( 1 )
            {
              v12 = (LockCount & 2 | 1u) + LockCount;
              if ( LockCount == _InterlockedCompareExchange(&v4->LockCount, v12, LockCount) )
              {
                break;
              }
              RtlBackoff(&v24, v12);
              _m_prefetchw(&v4->LockCount);
              LockCount = v4->LockCount;
            }
            if ( (LockCount & 2) != 0 )
            {
              RtlpUnWaitCriticalSectionEx((__int64)v4, LockSemaphore);
            }
          }
        }
        LowFragHeap = RtlpCreateLowFragHeap(HeapHandle);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(HeapHandle + 352));
        if ( LowFragHeap )
        {
          *(_QWORD *)(HeapHandle + 408) = LowFragHeap;
          *(_WORD *)(HeapHandle + 418) = 514;
          if ( (RtlGetSuiteMask() & 0x10000) == 0 )
          {
            *(_QWORD *)(HeapHandle + 176) = (unsigned __int64)RtlpLargestLfhBlock >> 4;
          }
        }
        else
        {
          v23 = -1073741801;
        }
        --*(_WORD *)(HeapHandle + 416);
        v22 = 0;
        v21 = 0;
        v8 = *(_RTL_CRITICAL_SECTION **)(HeapHandle + 352);
        v9 = v8->RecursionCount - 1;
        v8->RecursionCount = v9;
        if ( !v9 )
        {
          v8->OwningThread = 0LL;
          v10 = _InterlockedCompareExchange(&v8->LockCount, -1, -2);
          if ( v10 != -2 )
          {
            if ( (v8->LockCount & 1) != 0 )
            {
              RtlpNotOwnerCriticalSection(v8);
            }
            DeferredCriticalSectionEvent = v8->LockSemaphore;
            if ( !DeferredCriticalSectionEvent )
            {
              DeferredCriticalSectionEvent = RtlpCreateDeferredCriticalSectionEvent((__int64)v8);
            }
            v25 = 0;
            while ( 1 )
            {
              v14 = (v10 & 2 | 1u) + v10;
              if ( v10 == _InterlockedCompareExchange(&v8->LockCount, v14, v10) )
              {
                break;
              }
              RtlBackoff(&v25, v14);
              _m_prefetchw(&v8->LockCount);
              v10 = v8->LockCount;
            }
            if ( (v10 & 2) != 0 )
            {
              RtlpUnWaitCriticalSectionEx((__int64)v8, DeferredCriticalSectionEvent);
            }
          }
        }
      }
    }
  }
  else
  {
    v23 = -1073741811;
  }
  if ( v21 )
  {
    v16 = *(_RTL_CRITICAL_SECTION **)(HeapHandle + 352);
    if ( v16->RecursionCount-- == 1 )
    {
      v16->OwningThread = 0LL;
      v18 = _InterlockedCompareExchange(&v16->LockCount, -1, -2);
      if ( v18 != -2 )
      {
        if ( (v16->LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v16);
        }
        v19 = v16->LockSemaphore;
        if ( !v19 )
        {
          v19 = RtlpCreateDeferredCriticalSectionEvent((__int64)v16);
        }
        LODWORD(v26) = 0;
        while ( 1 )
        {
          v20 = v18 & 2 | 1u;
          if ( v18 == _InterlockedCompareExchange(&v16->LockCount, v20 + v18, v18) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v26, v20);
          _m_prefetchw(&v16->LockCount);
          v18 = v16->LockCount;
        }
        if ( (v18 & 2) != 0 )
        {
          RtlpUnWaitCriticalSectionEx((__int64)v16, v19);
        }
      }
    }
  }
  if ( v22 )
  {
    --*(_WORD *)(HeapHandle + 416);
  }
  return (unsigned int)v23;
}
