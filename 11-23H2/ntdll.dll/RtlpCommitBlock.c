/*
 * XREFs of RtlpCommitBlock
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpCreateSplitBlock
 *     RtlpFreeHeap
 *     RtlpGrowBlockInPlace
 *     RtlpValidateHeapSegment
 *     RtlZeroHeap
 * Callees:
 *     DbgPrint
 *     RtlGetCurrentServiceSessionId
 *     RtlpGetFreeBlockInsidePageBoundaries
 *     RtlpGetHeapProtection
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     ZwAllocateVirtualMemory
 */

char __fastcall RtlpCommitBlock(__int64 a1, __int64 a2)
{
  ULONG PageProtection; // eax
  NTSTATUS v5; // ebx
  unsigned __int8 *v6; // rbx
  _BYTE *v7; // rcx
  _BYTE *v8; // rcx
  unsigned __int8 *v9; // rbx
  _BYTE *v10; // rcx
  char *v12; // r8
  ULONG_PTR v13; // rdx
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+20h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp+30h] BYREF

  RtlpGetFreeBlockInsidePageBoundaries(a1, a2, (unsigned __int64 *)&BaseAddress, &RegionSize);
  if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                       RegionSize,
                       *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 664),
                       a1,
                       (__int64 *)(a1 + 376)) )
  {
    PageProtection = RtlpGetHeapProtection((_DWORD *)a1, 1);
    v5 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, PageProtection);
    if ( v5 >= 0 )
    {
      v6 = (_BYTE *)(&SharedUserData + 896);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v7 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v7 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v7 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapCommit(a1, (__int64)BaseAddress, RegionSize, 8);
      }
      *(_QWORD *)(a1 + 664) -= RegionSize;
      --*(_DWORD *)(a1 + 660);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v8 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v8 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v8 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v6 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
        }
        RtlpLogHeapExtendEvent(a1, (__int64)BaseAddress, RegionSize, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v6);
      }
      v9 = (_BYTE *)(&SharedUserData + 906);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v10 = (char *)NtCurrentPeb()->SharedData + 560;
      }
      else
      {
        v10 = (_BYTE *)(&SharedUserData + 906);
      }
      if ( *v10 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
        }
        RtlpLogHeapExtendEvent(a1, (__int64)BaseAddress, RegionSize, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v9);
      }
      ++*(_DWORD *)(a1 + 624);
      if ( (*(_BYTE *)(a2 + 10) & 4) == 0 )
      {
        goto LABEL_13;
      }
      v12 = (char *)BaseAddress;
      v13 = RegionSize >> 2;
      if ( !(RegionSize >> 2) )
      {
        goto LABEL_13;
      }
      if ( ((unsigned __int8)BaseAddress & 4) != 0 )
      {
        *(_DWORD *)BaseAddress = -17891602;
        if ( !--v13 )
        {
LABEL_13:
          *(_BYTE *)(a2 + 10) &= 0x17u;
          return 1;
        }
        v12 += 4;
      }
      memset64(v12, 0xFEEEFEEEFEEEFEEEuLL, v13 >> 1);
      if ( (v13 & 1) != 0 )
      {
        *(_DWORD *)&v12[4 * v13 - 4] = -17891602;
      }
      goto LABEL_13;
    }
  }
  else
  {
    v5 = STATUS_COMMITMENT_LIMIT;
  }
  ++*(_DWORD *)(a1 + 636);
  if ( NtCurrentPeb()->Ldr )
  {
    DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  }
  else
  {
    DbgPrint("HEAP: ");
  }
  DbgPrint(
    "ZwAllocateVirtualMemory failed %lx for heap %p (base %p, size %Ix)\n",
    v5,
    (const void *)a1,
    BaseAddress,
    RegionSize);
  return 0;
}
