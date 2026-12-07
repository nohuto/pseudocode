/*
 * XREFs of RtlpAnalyzeHeapFailure
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugFreeHeap
 *     RtlDebugReAllocateHeap
 *     RtlGetUserInfoHeap
 *     RtlpAllocateHeap
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpCollectFreeBlocks
 *     RtlpCreateSplitBlock
 *     RtlpExtendHeap
 *     RtlpFindAndCommitPages
 *     RtlpFreeHeap
 *     RtlpGrowBlockInPlace
 *     RtlpPopulateListIndex
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 *     RtlpSetupExtendedBlock
 *     RtlpValidateHeap
 *     RtlpValidateHeapSegment
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlZeroHeap
 * Callees:
 *     RtlpHeapExceptionFilter
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpAnalyzeHeapFailure(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r9
  unsigned int v4; // r8d
  int v5; // esi
  char v6; // al
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  int v13; // eax
  __int16 v14; // cx
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // r9
  unsigned __int64 v18; // [rsp+38h] [rbp-20h]
  int v19; // [rsp+48h] [rbp-10h]

  v3 = 0LL;
  v4 = 0;
  if ( !byte_180187488 )
  {
    v5 = *(_DWORD *)(a1 + 124);
    if ( (v5 & *(_DWORD *)(a2 + 8)) != 0 )
    {
      goto LABEL_34;
    }
    v4 = 10;
    if ( (*(_DWORD *)(a1 + 112) & 0x4000000) == 0
      && *(_BYTE *)(a2 + 11) != (*(_BYTE *)(a2 + 8) ^ (unsigned __int8)(*(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10))) )
    {
      goto LABEL_34;
    }
    v4 = 1;
    if ( *(_BYTE *)(a2 + 14) )
    {
      v3 = (a2 & 0xFFFFFFFFFFFF0000uLL) + ((1LL - *(unsigned __int8 *)(a2 + 14)) << 16);
      v18 = v3;
    }
    else
    {
      v3 = a1;
      v18 = a1;
    }
    if ( *(_DWORD *)(v3 + 16) != -1114130 )
    {
      goto LABEL_34;
    }
    v6 = *(_BYTE *)(a2 + 15);
    if ( v6 != 4 )
    {
      v4 = 2;
      if ( a2 < *(_QWORD *)(v3 + 48) || a2 >= *(_QWORD *)(v3 + 72) || *(_QWORD *)(v3 + 40) != a1 )
      {
        goto LABEL_34;
      }
    }
    v4 = 3;
    if ( v6 == 3 )
    {
      v7 = a2 + 16;
      v8 = *(_QWORD *)(a2 + 48);
      if ( (v8 & 0xFFF) != 0 )
      {
        goto LABEL_34;
      }
      if ( v8 < *(_QWORD *)(v3 + 48) )
      {
        goto LABEL_34;
      }
      if ( v8 + *(_QWORD *)(a2 + 56) > *(_QWORD *)(v3 + 72) )
      {
        goto LABEL_34;
      }
      v4 = 4;
      v9 = **(_QWORD **)(a2 + 24);
      if ( v9 != *(_QWORD *)(*(_QWORD *)v7 + 8LL) )
      {
        goto LABEL_34;
      }
      if ( v9 != v7 )
      {
        goto LABEL_34;
      }
      v4 = 5;
      v10 = **(_QWORD **)(a2 + 40);
      if ( v10 != *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL) || v10 != a2 + 32 )
      {
        goto LABEL_34;
      }
    }
    else
    {
      v4 = 6;
      if ( (*(_WORD *)(a1 + 140) ^ *(_WORD *)(a2 + 16LL * *(unsigned __int16 *)(a2 + 8) + 12)) != *(_WORD *)(a2 + 8) )
      {
        goto LABEL_34;
      }
    }
    v4 = 7;
    v11 = *(unsigned __int16 *)(a1 + 140);
    if ( (_WORD)v11 == *(_WORD *)(a2 + 12) )
    {
      goto LABEL_30;
    }
    v12 = a2 - 16 * (v11 ^ *(unsigned __int16 *)(a2 + 12));
    if ( v5 )
    {
      v13 = *(_DWORD *)(v12 + 8);
      LOWORD(v19) = v13;
      if ( (v13 & *(_DWORD *)(a1 + 124)) != 0 )
      {
        v19 = *(_DWORD *)(a1 + 136) ^ v13;
      }
      v14 = v19;
      v3 = v18;
      v4 = 7;
    }
    else
    {
      v14 = *(_WORD *)(v12 + 8);
    }
    if ( v14 == (*(_WORD *)(a2 + 12) ^ *(_WORD *)(a1 + 140)) )
    {
LABEL_30:
      v4 = 8;
      if ( (*(_BYTE *)(a2 + 10) & 1) != 0
        || (v15 = **(_QWORD **)(a2 + 24), v15 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL)) && v15 == a2 + 16 )
      {
        v4 = 9;
      }
    }
LABEL_34:
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_BYTE *)(a2 + 11) = *(_BYTE *)(a2 + 8) ^ *(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10);
      *(_DWORD *)(a2 + 8) ^= *(_DWORD *)(a1 + 136);
    }
    if ( v4 > 5 )
    {
      if ( v4 != 6 && v4 != 7 )
      {
        if ( v4 == 8 )
        {
          v16 = 13;
          goto LABEL_51;
        }
        if ( v4 != 10 )
        {
          v16 = 2;
          goto LABEL_51;
        }
      }
    }
    else
    {
      if ( v4 == 5 )
      {
        goto LABEL_41;
      }
      if ( v4 >= 2 )
      {
        if ( v4 == 2 )
        {
          v17 = *(_QWORD *)(v3 + 40);
          v16 = 12;
LABEL_52:
          RtlpLogHeapFailure(v16, a1, a2, v17, 0LL, 0LL);
          return;
        }
        if ( v4 == 3 )
        {
          v16 = 0;
          goto LABEL_51;
        }
LABEL_41:
        v16 = 14;
LABEL_51:
        v17 = v4;
        goto LABEL_52;
      }
    }
    v16 = 3;
    goto LABEL_51;
  }
}
