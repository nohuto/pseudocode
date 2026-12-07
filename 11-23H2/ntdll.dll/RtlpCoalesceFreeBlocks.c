/*
 * XREFs of RtlpCoalesceFreeBlocks
 * Callers:
 *     RtlpCoalesceHeap
 *     RtlpDeCommitFreeBlock
 *     RtlpExtendHeap
 * Callees:
 *     DbgPrint
 *     RtlCompareMemoryUlong
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpHeapRemoveListEntry
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpCoalesceFreeBlocks(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  unsigned __int64 v5; // r10
  __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v10; // rbx
  __int64 *v12; // r14
  unsigned __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int64 j; // rax
  __int64 v19; // rax
  unsigned int v20; // r9d
  char v21; // al
  __int64 v22; // rax
  SIZE_T v23; // rdi
  SIZE_T v24; // rsi
  __int64 *v25; // r14
  __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rdx
  unsigned __int64 m; // rax
  __int64 v31; // rax
  unsigned int v32; // ecx
  char v33; // al
  SIZE_T v34; // rsi
  SIZE_T v35; // r14
  __int64 *v36; // r14
  unsigned __int64 v37; // r8
  __int64 v38; // rsi
  __int64 v39; // rax
  __int64 v40; // r9
  __int64 v41; // rdx
  unsigned __int64 i; // rax
  __int64 v43; // rax
  unsigned int v44; // r9d
  char v45; // al
  SIZE_T v46; // rsi
  SIZE_T v47; // r14
  __int64 *v48; // r14
  __int64 v49; // rsi
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // rdx
  unsigned __int64 k; // rax
  __int64 v54; // rax
  unsigned int v55; // ecx
  char v56; // al
  SIZE_T v57; // rsi
  SIZE_T v58; // r14
  int v59; // [rsp+38h] [rbp-30h]

  v5 = 16 * (*(unsigned __int16 *)(a1 + 140) ^ (unsigned __int64)*(unsigned __int16 *)(a2 + 12));
  v7 = a2 - v5;
  v8 = a2;
  if ( a2 - v5 != a2
    && ((*(_BYTE *)(v7 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) == 0 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v7 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v7 + 11) != (*(_BYTE *)(v7 + 8) ^ (unsigned __int8)(*(_BYTE *)(v7 + 9) ^ *(_BYTE *)(v7 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, a2 - v5);
      }
    }
    if ( a4 )
    {
      v36 = *(__int64 **)(v8 + 24);
      v37 = v8 + 16;
      v38 = *(_QWORD *)(v8 + 16);
      v39 = *v36;
      v40 = *(_QWORD *)(v38 + 8);
      if ( *v36 == v40 && v39 == v37 )
      {
        *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v8 + 8);
        v41 = *(_QWORD *)(a1 + 312);
        if ( v41 )
        {
          for ( i = *(unsigned int *)(v41 + 8); ; i = *(unsigned int *)(v43 + 8) )
          {
            if ( *(unsigned __int16 *)(v8 + 8) < i )
            {
              v44 = *(unsigned __int16 *)(v8 + 8);
              goto LABEL_71;
            }
            v43 = *(_QWORD *)v41;
            if ( !*(_QWORD *)v41 )
            {
              break;
            }
            v41 = *(_QWORD *)v41;
          }
          v44 = *(_DWORD *)(v41 + 8) - 1;
LABEL_71:
          RtlpHeapRemoveListEntry(a1, v41, 1, (__int64 *)(v8 + 16), v44, *(unsigned __int16 *)(v8 + 8));
        }
        *v36 = v38;
        *(_QWORD *)(v38 + 8) = v36;
        if ( (*(_BYTE *)(v8 + 10) & 8) == 0 || RtlpCommitBlock(a1, v8) )
        {
          v45 = *(_BYTE *)(v8 + 10);
          if ( (v45 & 4) != 0 )
          {
            v46 = 16LL * *(unsigned __int16 *)(v8 + 8) - 32;
            if ( (v45 & 2) != 0 && v46 > 4 )
            {
              v46 = 16LL * *(unsigned __int16 *)(v8 + 8) - 36;
            }
            v47 = RtlCompareMemoryUlong((PVOID)(v8 + 32), v46, 0xFEEEFEEE);
            if ( v47 != v46 )
            {
              if ( NtCurrentPeb()->Ldr )
              {
                DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
              }
              else
              {
                DbgPrint("HEAP: ");
              }
              DbgPrint(
                "HEAP: Free Heap block %p modified at %p after it was freed\n",
                (const void *)v8,
                (const void *)(v47 + v8 + 32));
              RtlpBreakPointHeap();
            }
          }
        }
        else
        {
          RtlpDeCommitFreeBlock(a1);
        }
      }
      else
      {
        RtlpLogHeapFailure(13, a1, v37, v40, v39, 0LL);
      }
      a4 = 0;
    }
    v12 = *(__int64 **)(v7 + 24);
    v13 = v7 + 16;
    v14 = *(_QWORD *)(v7 + 16);
    v15 = *v12;
    v16 = *(_QWORD *)(v14 + 8);
    if ( *v12 == v16 && v15 == v13 )
    {
      *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v7 + 8);
      v17 = *(_QWORD *)(a1 + 312);
      if ( v17 )
      {
        for ( j = *(unsigned int *)(v17 + 8); ; j = *(unsigned int *)(v19 + 8) )
        {
          if ( *(unsigned __int16 *)(v7 + 8) < j )
          {
            v20 = *(unsigned __int16 *)(v7 + 8);
            goto LABEL_20;
          }
          v19 = *(_QWORD *)v17;
          if ( !*(_QWORD *)v17 )
          {
            break;
          }
          v17 = *(_QWORD *)v17;
        }
        v20 = *(_DWORD *)(v17 + 8) - 1;
LABEL_20:
        RtlpHeapRemoveListEntry(a1, v17, 1, (__int64 *)(v7 + 16), v20, *(unsigned __int16 *)(v7 + 8));
      }
      *v12 = v14;
      *(_QWORD *)(v14 + 8) = v12;
      if ( (*(_BYTE *)(v7 + 10) & 8) == 0 || RtlpCommitBlock(a1, v7) )
      {
        v21 = *(_BYTE *)(v7 + 10);
        if ( (v21 & 4) != 0 )
        {
          v23 = 16LL * *(unsigned __int16 *)(v7 + 8) - 32;
          if ( (v21 & 2) != 0 && v23 > 4 )
          {
            v23 = 16LL * *(unsigned __int16 *)(v7 + 8) - 36;
          }
          v24 = RtlCompareMemoryUlong((PVOID)(v7 + 32), v23, 0xFEEEFEEE);
          if ( v24 != v23 )
          {
            if ( NtCurrentPeb()->Ldr )
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
            }
            else
            {
              DbgPrint("HEAP: ");
            }
            DbgPrint(
              "HEAP: Free Heap block %p modified at %p after it was freed\n",
              (const void *)v7,
              (const void *)(v24 + v7 + 32));
            RtlpBreakPointHeap();
          }
        }
        v22 = *(unsigned __int16 *)(v7 + 8);
        v8 = v7;
        *(_BYTE *)(v7 + 10) = 0;
        *(_BYTE *)(v7 + 15) = 0;
        *a3 += v22;
        *(_WORD *)(v7 + 8) = *(_WORD *)a3;
        *(_WORD *)(v7 + 16LL * *a3 + 12) = *(_WORD *)(a1 + 140) ^ *(_WORD *)a3;
      }
      else
      {
        RtlpDeCommitFreeBlock(a1);
      }
    }
    else
    {
      RtlpLogHeapFailure(13, a1, v13, v16, v15, 0LL);
    }
  }
  v10 = v8 + 16LL * *a3;
  if ( *(_DWORD *)(a1 + 124) )
  {
    v59 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v10 + 8);
    if ( HIBYTE(v59) != ((unsigned __int8)v59 ^ (unsigned __int8)(BYTE1(v59) ^ BYTE2(v59))) )
    {
      RtlpLogHeapFailure(3, a1, v10, 0LL, 0LL, 0LL);
    }
  }
  while ( ((*(_BYTE *)(v10 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) == 0 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v10 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v10 + 11) != (*(_BYTE *)(v10 + 8) ^ (unsigned __int8)(*(_BYTE *)(v10 + 9) ^ *(_BYTE *)(v10 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, v10);
      }
    }
    if ( a4 )
    {
      v48 = *(__int64 **)(v8 + 24);
      v49 = *(_QWORD *)(v8 + 16);
      v50 = *v48;
      v51 = *(_QWORD *)(v49 + 8);
      if ( *v48 == v51 && v50 == v8 + 16 )
      {
        *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v8 + 8);
        v52 = *(_QWORD *)(a1 + 312);
        if ( v52 )
        {
          for ( k = *(unsigned int *)(v52 + 8); ; k = *(unsigned int *)(v54 + 8) )
          {
            if ( *(unsigned __int16 *)(v8 + 8) < k )
            {
              v55 = *(unsigned __int16 *)(v8 + 8);
              goto LABEL_97;
            }
            v54 = *(_QWORD *)v52;
            if ( !*(_QWORD *)v52 )
            {
              break;
            }
            v52 = *(_QWORD *)v52;
          }
          v55 = *(_DWORD *)(v52 + 8) - 1;
LABEL_97:
          RtlpHeapRemoveListEntry(a1, v52, 1, (__int64 *)(v8 + 16), v55, *(unsigned __int16 *)(v8 + 8));
        }
        *v48 = v49;
        *(_QWORD *)(v49 + 8) = v48;
        if ( (*(_BYTE *)(v8 + 10) & 8) == 0 || RtlpCommitBlock(a1, v8) )
        {
          v56 = *(_BYTE *)(v8 + 10);
          if ( (v56 & 4) != 0 )
          {
            v57 = 16LL * *(unsigned __int16 *)(v8 + 8) - 32;
            if ( (v56 & 2) != 0 && v57 > 4 )
            {
              v57 = 16LL * *(unsigned __int16 *)(v8 + 8) - 36;
            }
            v58 = RtlCompareMemoryUlong((PVOID)(v8 + 32), v57, 0xFEEEFEEE);
            if ( v58 != v57 )
            {
              if ( NtCurrentPeb()->Ldr )
              {
                DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
              }
              else
              {
                DbgPrint("HEAP: ");
              }
              DbgPrint(
                "HEAP: Free Heap block %p modified at %p after it was freed\n",
                (const void *)v8,
                (const void *)(v58 + v8 + 32));
              RtlpBreakPointHeap();
            }
          }
        }
        else
        {
          RtlpDeCommitFreeBlock(a1);
        }
      }
      else
      {
        RtlpLogHeapFailure(13, a1, v8 + 16, v51, v50, 0LL);
      }
      a4 = 0;
    }
    v25 = *(__int64 **)(v10 + 24);
    v26 = *(_QWORD *)(v10 + 16);
    v27 = *v25;
    v28 = *(_QWORD *)(v26 + 8);
    if ( *v25 == v28 && v27 == v10 + 16 )
    {
      *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v10 + 8);
      v29 = *(_QWORD *)(a1 + 312);
      if ( v29 )
      {
        for ( m = *(unsigned int *)(v29 + 8); ; m = *(unsigned int *)(v31 + 8) )
        {
          if ( *(unsigned __int16 *)(v10 + 8) < m )
          {
            v32 = *(unsigned __int16 *)(v10 + 8);
            goto LABEL_47;
          }
          v31 = *(_QWORD *)v29;
          if ( !*(_QWORD *)v29 )
          {
            break;
          }
          v29 = *(_QWORD *)v29;
        }
        v32 = *(_DWORD *)(v29 + 8) - 1;
LABEL_47:
        RtlpHeapRemoveListEntry(a1, v29, 1, (__int64 *)(v10 + 16), v32, *(unsigned __int16 *)(v10 + 8));
      }
      *v25 = v26;
      *(_QWORD *)(v26 + 8) = v25;
      if ( (*(_BYTE *)(v10 + 10) & 8) == 0 || RtlpCommitBlock(a1, v10) )
      {
        v33 = *(_BYTE *)(v10 + 10);
        if ( (v33 & 4) != 0 )
        {
          v34 = 16LL * *(unsigned __int16 *)(v10 + 8) - 32;
          if ( (v33 & 2) != 0 && v34 > 4 )
          {
            v34 = 16LL * *(unsigned __int16 *)(v10 + 8) - 36;
          }
          v35 = RtlCompareMemoryUlong((PVOID)(v10 + 32), v34, 0xFEEEFEEE);
          if ( v35 != v34 )
          {
            if ( NtCurrentPeb()->Ldr )
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
            }
            else
            {
              DbgPrint("HEAP: ");
            }
            DbgPrint(
              "HEAP: Free Heap block %p modified at %p after it was freed\n",
              (const void *)v10,
              (const void *)(v10 + v35 + 32));
            RtlpBreakPointHeap();
          }
        }
        *(_BYTE *)(v8 + 10) = 0;
        *(_BYTE *)(v8 + 15) = 0;
        *a3 += *(unsigned __int16 *)(v10 + 8);
        *(_WORD *)(v8 + 8) = *(_WORD *)a3;
        *(_WORD *)(v8 + 16LL * *a3 + 12) = *(_WORD *)(a1 + 140) ^ *(_WORD *)a3;
        return v8;
      }
      RtlpDeCommitFreeBlock(a1);
    }
    else
    {
      RtlpLogHeapFailure(13, a1, v10 + 16, v28, v27, 0LL);
    }
  }
  return v8;
}
