/*
 * XREFs of RtlpExtendHeap
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpFindAndCommitPages
 *     RtlpGetHeapProtection
 *     RtlpHeapLogRangeReserve
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpInitializeHeapSegment
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpSecMemFreeVirtualMemory
 *     ZwAllocateVirtualMemory
 */

unsigned __int64 __fastcall RtlpExtendHeap(__int64 a1, unsigned __int64 a2)
{
  _BYTE *v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdi
  ULONG_PTR v8; // rdi
  unsigned __int64 v9; // rcx
  ULONG_PTR v10; // rax
  ULONG PageProtection; // r15d
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  unsigned __int8 *v16; // rdi
  _BYTE *v17; // rcx
  unsigned __int8 *v18; // rdi
  _BYTE *v19; // rcx
  _BYTE *v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  ULONG_PTR v24[2]; // [rsp+40h] [rbp-10h] BYREF
  PVOID BaseAddress; // [rsp+98h] [rbp+48h] BYREF
  ULONG_PTR RegionSize; // [rsp+A0h] [rbp+50h] BYREF
  ULONG_PTR v27; // [rsp+A8h] [rbp+58h] BYREF

  v27 = ((_DWORD)a2 + 4095) & 0xFFFFF000;
  v4 = 0LL;
  v5 = RtlpFindAndCommitPages(a1, &v27);
  if ( v5 )
  {
    v27 >>= 4;
    v6 = RtlpCoalesceFreeBlocks(a1, v5, &v27, 0);
    RtlpInsertFreeBlock(a1, v6, v27);
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v6 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v6 + 11) != (*(_BYTE *)(v6 + 8) ^ (unsigned __int8)(*(_BYTE *)(v6 + 9) ^ *(_BYTE *)(v6 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, v6);
      }
    }
    return v6;
  }
  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    goto LABEL_7;
  }
  BaseAddress = 0LL;
  v8 = a2 + 0x2000;
  v9 = a2 + 0x2000;
  if ( a2 + 0x2000 <= *(_QWORD *)(a1 + 160) )
  {
    v9 = *(_QWORD *)(a1 + 160);
  }
  if ( (*(_BYTE *)(a1 + 418) != 2 || !*(_QWORD *)(a1 + 408)) && v9 >= 0x3F4000 )
  {
    *(_DWORD *)(a1 + 120) |= 0x20000000u;
  }
  v10 = (v9 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  if ( v10 >= 0xFD0000 )
  {
    v10 = 16580608LL;
  }
  RegionSize = v10;
  PageProtection = RtlpGetHeapProtection((_DWORD *)a1, 1);
  while ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, PageProtection) < 0 )
  {
    if ( RegionSize == v8 )
    {
      ++*(_DWORD *)(a1 + 632);
      goto LABEL_7;
    }
    v22 = RegionSize >> 1;
    if ( RegionSize >> 1 < v8 )
    {
      v22 = a2 + 0x2000;
    }
    RegionSize = v22;
  }
  v12 = a2 + 4096;
  *(_QWORD *)(a1 + 160) += RegionSize;
  if ( a2 + 4096 <= *(_QWORD *)(a1 + 168) )
  {
    v12 = *(_QWORD *)(a1 + 168);
  }
  v13 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 664);
  v24[0] = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( !(unsigned int)RtlpHpHeapCheckCommitLimit(v24[0], v13, a1, (__int64 *)(a1 + 376))
    || ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, v24, 0x1000u, PageProtection) < 0
    || !RtlpInitializeHeapSegment(
          a1,
          (__int64)BaseAddress,
          112LL,
          v15,
          2,
          (__int64)BaseAddress,
          (char *)BaseAddress + v24[0],
          (ULONG_PTR)BaseAddress + RegionSize - 4096) )
  {
    RtlpSecMemFreeVirtualMemory(v14, &BaseAddress, &RegionSize, 0x8000u);
LABEL_7:
    if ( *(char *)(a1 + 112) < 0 )
    {
      v23 = RtlpCoalesceHeap(a1);
      v4 = (_BYTE *)v23;
      if ( v23 )
      {
        if ( *(unsigned __int16 *)(v23 + 8) >= a2 )
        {
          return v23;
        }
      }
    }
    v6 = 0LL;
    if ( v4 && *(_DWORD *)(a1 + 124) )
    {
      v4[11] = v4[8] ^ v4[9] ^ v4[10];
      *((_DWORD *)v4 + 2) ^= *(_DWORD *)(a1 + 136);
    }
    return v6;
  }
  v16 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v17 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v17 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v17 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    RtlpLogHeapCommit(a1, (__int64)BaseAddress, v24[0], 4);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v16 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    RtlpLogHeapExtendEvent(a1, *((_QWORD *)BaseAddress + 8), v24[0], 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v16);
  }
  v18 = (_BYTE *)(&SharedUserData + 906);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v19 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v19 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( *v19 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v18 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
    }
    RtlpLogHeapExtendEvent(a1, *((_QWORD *)BaseAddress + 8), v24[0], 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v18);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v20 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v20 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v20 )
  {
    RtlpHeapLogRangeReserve(a1, (__int64)BaseAddress, RegionSize);
  }
  v21 = *((_QWORD *)BaseAddress + 8);
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_DWORD *)(v21 + 8) ^= *(_DWORD *)(a1 + 136);
    if ( *(_BYTE *)(v21 + 11) != (*(_BYTE *)(v21 + 8) ^ (unsigned __int8)(*(_BYTE *)(v21 + 9) ^ *(_BYTE *)(v21 + 10))) )
    {
      RtlpAnalyzeHeapFailure(a1, v21);
    }
  }
  return *((_QWORD *)BaseAddress + 8);
}
