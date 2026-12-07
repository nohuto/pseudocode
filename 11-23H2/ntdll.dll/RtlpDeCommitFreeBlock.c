/*
 * XREFs of RtlpDeCommitFreeBlock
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
 *     RtlpCoalesceFreeBlocks
 *     RtlpCollectFreeBlocks
 *     RtlpCreateUCREntry
 *     RtlpGetFreeBlockInsidePageBoundaries
 *     RtlpHeapHandleError
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapDecommit
 *     RtlpLogHeapFailure
 *     RtlpRemoveUCRBlock
 *     RtlpSecMemFreeVirtualMemory
 */

void __fastcall RtlpDeCommitFreeBlock(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  char v4; // r13
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int8 *v20; // r12
  _BYTE *v21; // rcx
  _BYTE *v22; // rcx
  unsigned __int8 *v23; // rdi
  _BYTE *v24; // rcx
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  _BYTE *v27; // r15
  __int64 v28; // rdi
  ULONG_PTR v29; // rdi
  bool v30; // cc
  __int64 v31; // rdx
  unsigned __int64 v32; // rdi
  unsigned __int64 v33; // r8
  _QWORD *v34; // rcx
  __int64 v35; // r10
  _QWORD *v36; // rdx
  __int64 v37; // rax
  int v38; // r9d
  __int64 v39; // rcx
  __int64 v40; // rcx
  unsigned __int8 *v41; // r12
  _BYTE *v42; // rcx
  __int64 *v43; // r15
  unsigned __int64 v44; // rax
  _BYTE *v45; // r15
  __int64 v46; // rdi
  ULONG_PTR v47; // rdi
  __int64 v48; // rdx
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // r8
  _BYTE *v51; // rcx
  __int64 v52; // r15
  unsigned __int8 *v53; // rdi
  _BYTE *v54; // rcx
  int v55[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v56; // [rsp+48h] [rbp-18h]
  __int64 v57; // [rsp+50h] [rbp-10h]
  unsigned __int64 v58; // [rsp+58h] [rbp-8h] BYREF
  ULONG_PTR v59; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v60; // [rsp+B0h] [rbp+50h] BYREF
  char v61; // [rsp+B8h] [rbp+58h]

  v61 = a4;
  v60 = a3;
  v57 = 0LL;
  v4 = 0;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  if ( RtlpHeapKey != *(_QWORD *)(a1 + 360) )
  {
    goto LABEL_12;
  }
  if ( a4 )
  {
    if ( (*(_BYTE *)(a2 + 10) & 8) != 0 )
    {
      --*(_DWORD *)(a1 + 660);
      if ( RtlpGetFreeBlockInsidePageBoundaries(a1, a2, &v58, &v59) )
      {
        *(_QWORD *)(v8 + 664) -= v59;
      }
    }
    v11 = v7;
  }
  else
  {
    if ( a3 < *(_QWORD *)(a1 + 176) )
    {
LABEL_12:
      RtlpInsertFreeBlock(a1, a2, a3);
      return;
    }
    v9 = a3 + *(_QWORD *)(a1 + 192);
    if ( v9 < *(_QWORD *)(a1 + 184) || v9 < *(_QWORD *)(a1 + 576) >> (*(_BYTE *)(a1 + 688) + 4) )
    {
LABEL_11:
      a1 = v8;
      a3 = v6;
      goto LABEL_12;
    }
    v10 = RtlpCoalesceFreeBlocks(a1, a2, &v60, 0);
    v6 = v60;
    v11 = v10;
    if ( v60 - 257 <= 0xFDFF )
    {
      RtlpInsertFreeBlock(v8, v10, v60);
      v12 = *(_QWORD *)(v8 + 576) - 16LL * *(_QWORD *)(v8 + 192);
      if ( v12 < *(_QWORD *)(v8 + 672) - (*(_QWORD *)(v8 + 672) >> 4)
        && v12 > *(_QWORD *)(v8 + 680) - (*(_QWORD *)(v8 + 680) >> 2) )
      {
        RtlpCollectFreeBlocks(v8);
        *(_QWORD *)(v8 + 680) = v12;
        *(_QWORD *)(v8 + 672) = v12;
      }
      return;
    }
  }
  v13 = *(unsigned __int8 *)(v7 + 14);
  if ( (_BYTE)v13 )
  {
    v14 = (v7 & 0xFFFFFFFFFFFF0000uLL) - (v13 << 16) + 0x10000;
  }
  else
  {
    v14 = v8;
  }
  v15 = v11 + 16 * v6;
  if ( *(_BYTE *)(v15 + 15) == 3 )
  {
    RtlpRemoveUCRBlock(v8, (__int64 *)(v15 + 16));
    v25 = *(_QWORD *)(v15 + 56);
    v57 = *(_QWORD *)(v15 + 48);
    v56 = v25;
    --*(_DWORD *)(v14 + 84);
    *(_DWORD *)(v14 + 80) -= *(_QWORD *)(v15 + 56) >> 12;
    *(_QWORD *)(v8 + 576) += *(_QWORD *)(v15 + 56);
    --*(_DWORD *)(v8 + 604);
    v26 = *(_QWORD *)(v15 + 56);
    if ( v26 >= 0xFF000 )
    {
      *(_QWORD *)(v8 + 584) -= v26;
    }
    v6 += (*(_QWORD *)(v15 + 56) >> 4) + 64LL;
    v4 = 1;
    v60 = v6;
  }
  else
  {
    v56 = 0LL;
  }
  if ( *(_WORD *)(v8 + 140) != *(_WORD *)(v11 + 12) )
  {
    goto LABEL_18;
  }
  *(_QWORD *)v55 = v11;
  v34 = *(_QWORD **)(v14 + 96);
  v35 = v11;
  while ( (_QWORD *)(v14 + 96) != v34 )
  {
    v36 = v34 - 2;
    v37 = v34[2] + v34[3];
    v58 = (unsigned __int64)(v34 - 2);
    if ( v37 == v11 )
    {
      goto LABEL_53;
    }
    v34 = (_QWORD *)*v34;
  }
  v36 = 0LL;
  v58 = 0LL;
LABEL_53:
  if ( a4 && !v36 )
  {
LABEL_18:
    v16 = (v11 + 4159) & 0xFFFFFFFFFFFFF000uLL;
    *(_QWORD *)v55 = v16;
    if ( v16 == v11 + 80 )
    {
      v16 += 4096LL;
      *(_QWORD *)v55 = v16;
    }
    if ( v4 )
    {
      v17 = v11 + 16 * v6;
    }
    else
    {
      v17 = 16 * v6 + v11 - 32;
    }
    v18 = v17 & 0xFFFFFFFFFFFFF000uLL;
    if ( v18 < v16 )
    {
      if ( RtlpHeapErrorHandlerThreshold < 1 || !v4 )
      {
        goto LABEL_155;
      }
      if ( !NtCurrentPeb()->Ldr )
      {
        goto LABEL_152;
      }
      goto LABEL_151;
    }
    v19 = v18 - v16;
    v20 = (_BYTE *)(&SharedUserData + 896);
    v59 = v19;
    if ( v61 || *(_BYTE *)(v15 + 15) == 3 )
    {
      if ( !v19 )
      {
        goto LABEL_30;
      }
    }
    else if ( !v19 || v19 < *(_QWORD *)(v8 + 176) )
    {
      goto LABEL_155;
    }
    ++*(_DWORD *)(v8 + 612);
    if ( RtlpSecMemFreeVirtualMemory(v19, (PVOID *)v55, &v59, 0x4000u) < 0 )
    {
      ++*(_DWORD *)(v8 + 628);
      goto LABEL_106;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v6 = v60;
      v21 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v21 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v21 )
    {
      if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapDecommit(v8, *(__int64 *)v55, v59, 6);
      }
      v6 = v60;
    }
LABEL_30:
    if ( !v4 )
    {
      v27 = (_BYTE *)(*(_QWORD *)v55 + v59);
      v28 = 16 * v6;
      *(_WORD *)(*(_QWORD *)v55 + v59 + 12) = *(_WORD *)(v8 + 140);
      if ( v28 + v11 == v59 + *(_QWORD *)v55 )
      {
        if ( *(_DWORD *)(v8 + 124) )
        {
          v27[11] = v27[8] ^ v27[9] ^ v27[10];
          *((_DWORD *)v27 + 2) ^= *(_DWORD *)(v8 + 136);
        }
      }
      else
      {
        v27[15] = 0;
        v27[10] = 0;
        v29 = (v11 + v28 - v59 - *(_QWORD *)v55) >> 4;
        v30 = RtlpHeapErrorHandlerThreshold < 1;
        *((_WORD *)v27 + 4) = v29;
        if ( !v30 && (unsigned __int16)v29 <= 1u )
        {
          if ( NtCurrentPeb()->Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ");
          }
          DbgPrint("(LONG)FreeEntry->Size > 1");
          RtlpHeapHandleError(1);
        }
        v27[11] = 0;
        v31 = *(_QWORD *)(v14 + 40);
        if ( v31 == v14 )
        {
          LOBYTE(v32) = 0;
        }
        else
        {
          v32 = ((unsigned __int64)&v27[-v14] >> 16) + 1;
          if ( v32 >= 0xFE )
          {
            RtlpLogHeapFailure(3, v31, (unsigned __int64)v27, v14, 0LL, 0LL);
          }
        }
        v33 = *((unsigned __int16 *)v27 + 4);
        v27[14] = v32;
        RtlpInsertFreeBlock(v8, (unsigned __int64)v27, v33);
      }
    }
    RtlpCreateUCREntry(v8, v14, *(_QWORD *)v55 - 48LL, v59, v11, (__int64 *)&v58);
    RtlpInsertFreeBlock(v8, v11, v58);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v22 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v22 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v22 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v20 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
      }
      RtlpLogHeapContractEvent(v8, *(__int64 *)v55, v59, 16LL * *(_QWORD *)(v8 + 192), 0, 0LL, (HANDLE)*v20);
    }
    v23 = (_BYTE *)(&SharedUserData + 906);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v24 = (char *)NtCurrentPeb()->SharedData + 560;
    }
    else
    {
      v24 = (_BYTE *)(&SharedUserData + 906);
    }
    if ( *v24 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v23 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
      }
      RtlpLogHeapContractEvent(v8, *(__int64 *)v55, v59, 16LL * *(_QWORD *)(v8 + 192), 0, 0LL, (HANDLE)*v23);
    }
    return;
  }
  v38 = RtlpHeapErrorHandlerThreshold;
  if ( RtlpHeapErrorHandlerThreshold >= 1 && !v36 )
  {
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("(UCRBlock != NULL)");
    RtlpHeapHandleError(1);
    v35 = *(_QWORD *)v55;
    v38 = RtlpHeapErrorHandlerThreshold;
    v6 = v60;
  }
  if ( v4 )
  {
    v39 = v11 + 16 * v6;
  }
  else
  {
    v39 = 16 * v6 + v11 - 32;
  }
  v40 = (v39 & 0xFFFFFFFFFFFFF000uLL) - v35;
  v59 = v40;
  if ( !v40 )
  {
    if ( v38 < 1 || !v4 )
    {
      goto LABEL_155;
    }
    if ( !NtCurrentPeb()->Ldr )
    {
LABEL_152:
      DbgPrint("HEAP: ");
      goto LABEL_153;
    }
LABEL_151:
    DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
LABEL_153:
    DbgPrint("(!TrailingUCR)");
    RtlpHeapHandleError(1);
    goto LABEL_154;
  }
  if ( RtlpSecMemFreeVirtualMemory(v40, (PVOID *)v55, &v59, 0x4000u) < 0 )
  {
    ++*(_DWORD *)(v8 + 628);
LABEL_106:
    if ( !v4 )
    {
LABEL_155:
      a2 = v11;
      goto LABEL_11;
    }
    RtlpCreateUCREntry(v8, v14, v57 - 48, v56, v11, (__int64 *)&v60);
LABEL_154:
    v6 = v60;
    goto LABEL_155;
  }
  v41 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = v60;
    v42 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v42 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v42 )
  {
    if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapDecommit(v8, *(__int64 *)v55, v59, 5);
    }
    v6 = v60;
  }
  ++*(_DWORD *)(v8 + 612);
  v43 = (__int64 *)v58;
  if ( *(_QWORD *)(v58 + 40) >= 0xFF000uLL )
  {
    *(_QWORD *)(v8 + 584) -= *(_QWORD *)(v58 + 40);
  }
  RtlpRemoveUCRBlock(v8, v43);
  v43[5] += v59;
  RtlpInsertUCRBlock(v8, (__int64 **)v43);
  *(_DWORD *)(v14 + 80) += v59 >> 12;
  *(_QWORD *)(v8 + 576) -= v59;
  v44 = v43[5];
  if ( v44 >= 0xFF000 )
  {
    *(_QWORD *)(v8 + 584) += v44;
  }
  if ( !v4 )
  {
    v45 = (_BYTE *)(*(_QWORD *)v55 + v59);
    v46 = 16 * v6;
    *(_WORD *)(*(_QWORD *)v55 + v59 + 12) = *(_WORD *)(v8 + 140);
    if ( v46 + v11 == v59 + *(_QWORD *)v55 )
    {
      if ( *(_DWORD *)(v8 + 124) )
      {
        v45[11] = v45[8] ^ v45[9] ^ v45[10];
        *((_DWORD *)v45 + 2) ^= *(_DWORD *)(v8 + 136);
      }
    }
    else
    {
      v45[15] = 0;
      v45[10] = 0;
      v47 = (v46 - v59) >> 4;
      v30 = RtlpHeapErrorHandlerThreshold < 1;
      *((_WORD *)v45 + 4) = v47;
      if ( !v30 && (unsigned __int16)v47 <= 1u )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        DbgPrint("((LONG)FreeEntry->Size > 1)");
        RtlpHeapHandleError(1);
      }
      v45[11] = 0;
      v48 = *(_QWORD *)(v14 + 40);
      if ( v48 == v14 )
      {
        LOBYTE(v49) = 0;
      }
      else
      {
        v49 = ((unsigned __int64)&v45[-v14] >> 16) + 1;
        if ( v49 >= 0xFE )
        {
          RtlpLogHeapFailure(3, v48, (unsigned __int64)v45, v14, 0LL, 0LL);
        }
      }
      v50 = *((unsigned __int16 *)v45 + 4);
      v45[14] = v49;
      RtlpInsertFreeBlock(v8, (unsigned __int64)v45, v50);
    }
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v51 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v51 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v51 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v41 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    v52 = v56;
    RtlpLogHeapContractEvent(v8, *(__int64 *)v55, v59, 16LL * *(_QWORD *)(v8 + 192), v4, v56, (HANDLE)*v41);
  }
  else
  {
    v52 = v56;
  }
  v53 = (_BYTE *)(&SharedUserData + 906);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v54 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v54 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( *v54 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v53 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
    }
    RtlpLogHeapContractEvent(v8, *(__int64 *)v55, v59, 16LL * *(_QWORD *)(v8 + 192), v4, v52, (HANDLE)*v53);
  }
}
