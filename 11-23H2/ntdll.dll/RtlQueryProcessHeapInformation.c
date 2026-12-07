/*
 * XREFs of RtlQueryProcessHeapInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlpCommitQueryDebugInfo
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpEnumProcessHeaps
 *     RtlpGetHeapTag
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlQueryHeapInformation
 *     RtlRaiseStatus
 *     RtlStringCbCopyW
 *     RtlStringCbPrintfW
 *     ZwSetEvent
 */

__int64 __fastcall RtlQueryProcessHeapInformation(__int64 a1)
{
  char *DebugInfo; // rax
  char *v3; // r14
  _DWORD *v5; // rdi
  char *v6; // rax
  char *v7; // rsi
  unsigned int v8; // r15d
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // r13d
  char *v14; // rax
  char *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r13
  unsigned int i; // esi
  wchar_t *v19; // rcx
  unsigned int v20; // ecx
  __int64 v21; // rdx
  int v22; // ecx
  signed __int32 LockCount; // ebx
  void *LockSemaphore; // r10
  __int64 v25; // rdx
  int v26; // eax
  signed __int32 v27[8]; // [rsp+48h] [rbp-118h] BYREF
  int v28; // [rsp+78h] [rbp-E8h]
  unsigned int v29; // [rsp+7Ch] [rbp-E4h]
  int v30; // [rsp+80h] [rbp-E0h]
  char *v31; // [rsp+88h] [rbp-D8h]
  __int64 v32; // [rsp+90h] [rbp-D0h]
  __int64 v33; // [rsp+98h] [rbp-C8h]
  __int64 v34; // [rsp+A0h] [rbp-C0h]
  _QWORD v35[4]; // [rsp+A8h] [rbp-B8h] BYREF
  _QWORD HeapInformation[2]; // [rsp+C8h] [rbp-98h] BYREF
  int v37; // [rsp+D8h] [rbp-88h]
  __int64 (__fastcall *v38)(); // [rsp+E0h] [rbp-80h]
  _QWORD *v39; // [rsp+E8h] [rbp-78h]
  unsigned int v40; // [rsp+170h] [rbp+10h] BYREF
  __int64 v41; // [rsp+180h] [rbp+20h]

  *(_QWORD *)(a1 + 152) = NtCurrentPeb()->ProcessHeap;
  DebugInfo = RtlpCommitQueryDebugInfo((_QWORD *)a1, 8u);
  v3 = DebugInfo;
  if ( !DebugInfo )
  {
    return 3221225495LL;
  }
  *(_DWORD *)DebugInfo = 0;
  *(_QWORD *)(a1 + 112) = DebugInfo;
  RtlEnterCriticalSection(&RtlpProcessHeapsListLock);
  v28 = RtlpEnumProcessHeaps((__int64 (__fastcall *)(void *, __int64))RtlpQueryProcessEnumHeapsRoutine, a1, 2);
  if ( v28 < 0 )
  {
    *(_QWORD *)(a1 + 112) = 0LL;
    goto LABEL_33;
  }
  if ( (*(_BYTE *)(a1 + 64) & 8) == 0 )
  {
LABEL_33:
    if ( v28 >= 0 )
    {
      v22 = *(_DWORD *)(a1 + 64);
      if ( (v22 & 0x210) != 0 )
      {
        HeapInformation[0] = -1LL;
        HeapInformation[1] = *(_QWORD *)(a1 + 128);
        v38 = RtlpWalkCallbackRoutine;
        v39 = v35;
        v37 = (v22 & 0x10) != 0 ? 5 : 3;
        v35[0] = a1;
        v35[1] = v3;
        v35[2] = 0LL;
        v35[3] = v3 + 8;
        v28 = RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)2, HeapInformation, 0x58uLL, 0LL);
      }
    }
    goto LABEL_36;
  }
  v5 = (_DWORD *)RtlpGlobalTagHeap;
  v33 = RtlpGlobalTagHeap;
  if ( !RtlpGlobalTagHeap || !*(_QWORD *)(RtlpGlobalTagHeap + 232) )
  {
LABEL_10:
    v8 = 0;
    v30 = 0;
    while ( v8 < *(_DWORD *)v3 )
    {
      v9 = (__int64)&v3[96 * v8 + 8];
      v32 = v9;
      v10 = *(_QWORD *)(a1 + 128);
      if ( !v10 || v10 == *(_QWORD *)v9 )
      {
        v11 = *(_QWORD *)v9;
        v41 = v11;
        v33 = v11;
        v12 = *(unsigned __int16 *)(v11 + 224);
        *(_DWORD *)(v9 + 32) = v12;
        v13 = 72 * v12;
        if ( *(_QWORD *)(v11 + 328) )
        {
          *(_DWORD *)(v9 + 32) = v12 + 129;
          v13 += 9288;
        }
        v14 = RtlpCommitQueryDebugInfo((_QWORD *)a1, v13);
        v15 = v14;
        v31 = v14;
        if ( !v14 )
        {
          v28 = -1073741801;
          goto LABEL_36;
        }
        memset_thunk_772440563353939046(v14, 0, v13);
        *(_QWORD *)(v9 + 72) = v15;
        v16 = v41;
        v17 = *(_QWORD *)(v41 + 328);
        v34 = v17;
        if ( v17 )
        {
          *(_DWORD *)(v9 + 40) = 129;
          *(_DWORD *)(v9 + 44) = 16;
          for ( i = 0; ; ++i )
          {
            v29 = i;
            if ( i > 0x80 )
            {
              break;
            }
            *(_DWORD *)v15 = *(_DWORD *)v17;
            *((_DWORD *)v15 + 1) = *(_DWORD *)(v17 + 4);
            *((_QWORD *)v15 + 1) = 16LL * *(_QWORD *)(v17 + 8);
            *((_WORD *)v15 + 8) = i | 0x8000;
            v19 = (wchar_t *)(v15 + 20);
            if ( i )
            {
              if ( i >= 0x80 )
              {
                RtlStringCbCopyW(v19, 0x30uLL, (__int64)L"VirtualAlloc");
              }
              else
              {
                RtlStringCbPrintfW(v19, 0x30uLL, L"Objects=%4u", 16 * i);
              }
            }
            else
            {
              RtlStringCbPrintfW(v19, 0x30uLL, L"Objects>%4u", 2048LL);
            }
            v15 += 72;
            v31 = v15;
            v17 += 16LL;
            v34 = v17;
          }
          v16 = v41;
        }
        memmove(v15, *(const void **)(v16 + 232), 72LL * *(unsigned __int16 *)(v16 + 224));
        v20 = 0;
        v29 = 0;
        v21 = v41;
        while ( v20 < *(unsigned __int16 *)(v21 + 224) )
        {
          *((_QWORD *)v15 + 1) *= 16LL;
          v15 += 72;
          v31 = v15;
          v29 = ++v20;
        }
      }
      v30 = ++v8;
    }
    goto LABEL_33;
  }
  v6 = RtlpCommitQueryDebugInfo((_QWORD *)a1, 0x60u);
  v7 = v6;
  v32 = (__int64)v6;
  if ( v6 )
  {
    memset_thunk_772440563353939046(v6, 0, 0x60uLL);
    *(_QWORD *)v7 = v5;
    *((_DWORD *)v7 + 2) = v5[28];
    *((_WORD *)v7 + 6) = 16;
    *((_QWORD *)v7 + 11) = RtlpGetHeapTag(v5);
    ++*(_DWORD *)v3;
    goto LABEL_10;
  }
  v28 = -1073741801;
LABEL_36:
  if ( !--RtlpProcessHeapsListLock.RecursionCount )
  {
    RtlpProcessHeapsListLock.OwningThread = 0LL;
    LockCount = _InterlockedCompareExchange(&RtlpProcessHeapsListLock.LockCount, -1, -2);
    if ( LockCount != -2 )
    {
      if ( (RtlpProcessHeapsListLock.LockCount & 1) != 0 )
      {
        RtlpNotOwnerCriticalSection(&RtlpProcessHeapsListLock);
      }
      LockSemaphore = RtlpProcessHeapsListLock.LockSemaphore;
      if ( !RtlpProcessHeapsListLock.LockSemaphore )
      {
        LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)&RtlpProcessHeapsListLock);
      }
      v40 = 0;
      while ( 1 )
      {
        v25 = LockCount & 2 | 1u;
        if ( LockCount == _InterlockedCompareExchange(&RtlpProcessHeapsListLock.LockCount, v25 + LockCount, LockCount) )
        {
          break;
        }
        RtlBackoff(&v40, v25);
        _m_prefetchw(&RtlpProcessHeapsListLock.LockCount);
        LockCount = RtlpProcessHeapsListLock.LockCount;
      }
      if ( (LockCount & 2) != 0 )
      {
        if ( LockSemaphore == (void *)-1LL )
        {
          _InterlockedOr(v27, 0);
          RtlpWakeByAddress((unsigned __int64)&RtlpProcessHeapsListLock.LockCount, 0);
          v26 = 0;
        }
        else
        {
          v26 = ZwSetEvent(LockSemaphore, 0LL);
        }
        if ( v26 < 0 )
        {
          RtlRaiseStatus(v26);
        }
      }
    }
  }
  return (unsigned int)v28;
}
