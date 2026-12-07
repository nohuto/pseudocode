/*
 * XREFs of RtlpFindAndCommitPages
 * Callers:
 *     RtlpExtendHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DbgPrint
 *     RtlGetCurrentServiceSessionId
 *     RtlpAnalyzeHeapFailure
 *     RtlpCreateUCREntry
 *     RtlpFindUCREntry
 *     RtlpGetHeapProtection
 *     RtlpHeapHandleError
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpLogHeapFailure
 *     RtlpRemoveUCRBlock
 *     ZwAllocateVirtualMemory
 */

unsigned __int64 __fastcall RtlpFindAndCommitPages(__int64 a1, PSIZE_T RegionSize)
{
  __int64 *UCREntry; // rax
  __int64 *v5; // rbp
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  ULONG PageProtection; // r15d
  NTSTATUS v11; // eax
  unsigned __int8 *v12; // r15
  _BYTE *v13; // rcx
  unsigned __int64 v14; // rax
  ULONG_PTR v15; // r9
  unsigned __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned __int64 v18; // rbp
  _BYTE *v19; // rcx
  unsigned __int8 *v20; // rsi
  _BYTE *v21; // rcx
  PVOID BaseAddress; // [rsp+50h] [rbp+8h] BYREF

  UCREntry = RtlpFindUCREntry(a1, *RegionSize);
  v5 = UCREntry;
  if ( UCREntry == (__int64 *)(a1 + 240) )
  {
    return 0LL;
  }
  if ( RtlpHeapErrorHandlerThreshold >= 1 && UCREntry[5] < *RegionSize )
  {
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("(UCRBlock->Size >= *Size)");
    RtlpHeapHandleError(1);
  }
  v6 = (unsigned __int64)(v5 - 2);
  v7 = *((unsigned __int8 *)v5 - 2);
  if ( (_BYTE)v7 )
  {
    v8 = (v6 & 0xFFFFFFFFFFFF0000uLL) - (v7 << 16) + 0x10000;
  }
  else
  {
    v8 = a1;
  }
  BaseAddress = (PVOID)v5[4];
  if ( RtlpHeapKey != *(_QWORD *)(a1 + 360) )
  {
    v11 = ((__int64 (__fastcall *)(__int64, PVOID *, PSIZE_T))(RtlpHeapKey ^ *(_QWORD *)(a1 + 360)))(
            a1,
            &BaseAddress,
            RegionSize);
  }
  else
  {
    v9 = *RegionSize;
    if ( v5[5] - *RegionSize <= 16LL * *(_QWORD *)(a1 + 176)
      && v5[5] < 16 * (unsigned __int64)*(unsigned int *)(a1 + 148) )
    {
      v9 = v5[5];
    }
    *RegionSize = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    PageProtection = RtlpGetHeapProtection((_DWORD *)a1, 1);
    if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                         *RegionSize,
                         *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 664),
                         a1,
                         (__int64 *)(a1 + 376)) )
    {
      v11 = ZwAllocateVirtualMemory(
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              &BaseAddress,
              0LL,
              RegionSize,
              0x1000u,
              PageProtection);
    }
    else
    {
      v11 = STATUS_COMMITMENT_LIMIT;
    }
    ++*(_DWORD *)(a1 + 624);
  }
  if ( v11 < 0 )
  {
    ++*(_DWORD *)(a1 + 632);
    return 0LL;
  }
  v12 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v13 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    RtlpLogHeapCommit(a1, (__int64)BaseAddress, *RegionSize, 2);
  }
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_DWORD *)(v6 + 8) ^= *(_DWORD *)(a1 + 136);
    if ( *(_BYTE *)(v6 + 11) != (*(_BYTE *)(v6 + 8) ^ (unsigned __int8)(*(_BYTE *)(v6 + 9) ^ *(_BYTE *)(v6 + 10))) )
    {
      RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v5 - 2));
    }
  }
  *(_BYTE *)(v6 + 10) = 0;
  *(_BYTE *)(v6 + 15) = 0;
  RtlpRemoveUCRBlock(a1, v5);
  --*(_DWORD *)(v8 + 84);
  *(_DWORD *)(v8 + 80) -= (unsigned __int64)v5[5] >> 12;
  *(_QWORD *)(a1 + 576) += v5[5];
  ++*(_DWORD *)(a1 + 608);
  --*(_DWORD *)(a1 + 604);
  v14 = v5[5];
  if ( v14 >= 0xFF000 )
  {
    *(_QWORD *)(a1 + 584) -= v14;
  }
  v15 = v5[5];
  v16 = *RegionSize;
  if ( v15 > *RegionSize || v15 + v5[4] == *(_QWORD *)(v8 + 72) )
  {
    RtlpCreateUCREntry(a1, v8, v16 - 48 + v5[4], v15 - v16, (unsigned __int64)(v5 - 2), (__int64 *)RegionSize);
    *RegionSize *= 16LL;
  }
  else
  {
    *RegionSize = v16 + 16LL * *(unsigned __int16 *)(v6 + 8);
  }
  *(_BYTE *)(v6 + 11) = 0;
  v17 = *(_QWORD *)(v8 + 40);
  if ( v17 == v8 )
  {
    LOBYTE(v18) = 0;
  }
  else
  {
    v18 = ((v6 - v8) >> 16) + 1;
    if ( v18 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v17, v6, v8, 0LL, 0LL);
    }
  }
  *(_BYTE *)(v6 + 14) = v18;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v19 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v19 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v19 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    RtlpLogHeapExtendEvent(a1, v6, *RegionSize, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v12);
  }
  v20 = (_BYTE *)(&SharedUserData + 906);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v21 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v21 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( *v21 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v20 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
    }
    RtlpLogHeapExtendEvent(a1, v6, *RegionSize, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v20);
  }
  return v6;
}
