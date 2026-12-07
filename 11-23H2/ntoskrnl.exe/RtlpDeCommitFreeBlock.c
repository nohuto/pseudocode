/*
 * XREFs of RtlpDeCommitFreeBlock
 * Callers:
 *     RtlpFreeHeap
 * Callees:
 *     DbgPrint
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateUCREntry
 *     RtlpHeapHandleError
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpLogHeapFailure
 *     RtlpRemoveUCRBlock
 *     RtlpUpdateHeapRates
 *     ZwFreeVirtualMemory
 */

void __fastcall RtlpDeCommitFreeBlock(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  char v3; // si
  bool v4; // zf
  unsigned __int64 v5; // r14
  __int64 v6; // rbx
  char v7; // r15
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  _WORD *v10; // r13
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 *v13; // r12
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  _QWORD *i; // rcx
  __int64 *v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  ULONG_PTR v21; // rcx
  unsigned __int64 v22; // rax
  char *v23; // r15
  __int64 v24; // rdi
  ULONG_PTR v25; // rdi
  bool v26; // cc
  __int64 v27; // rdx
  char *v28; // rdx
  __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  ULONG_PTR v31; // rcx
  char *v32; // r15
  __int64 v33; // rdi
  ULONG_PTR v34; // rdi
  __int64 v35; // rdx
  PVOID BaseAddress; // [rsp+30h] [rbp-20h] BYREF
  __int64 v37; // [rsp+38h] [rbp-18h]
  __int64 v38; // [rsp+40h] [rbp-10h]
  unsigned __int64 v39; // [rsp+48h] [rbp-8h] BYREF
  ULONG_PTR RegionSize; // [rsp+90h] [rbp+40h] BYREF
  __int64 v41; // [rsp+A0h] [rbp+50h] BYREF

  v41 = a3;
  v3 = 0;
  v4 = RtlpHeapKey == *(_QWORD *)(a1 + 360);
  v5 = a2;
  v6 = a1;
  v39 = 0LL;
  v37 = 0LL;
  v7 = 0;
  if ( !v4 || a3 < *(_QWORD *)(a1 + 176) )
  {
    goto LABEL_79;
  }
  v8 = a3 + *(_QWORD *)(a1 + 192);
  if ( v8 < *(_QWORD *)(a1 + 184) || v8 < *(_QWORD *)(a1 + 576) >> (*(_BYTE *)(a1 + 688) + 4) )
  {
LABEL_78:
    a1 = v6;
LABEL_79:
    RtlpInsertFreeBlock(a1, a2, a3);
    return;
  }
  v10 = (_WORD *)RtlpCoalesceFreeBlocks(a1, a2, &v41);
  if ( *(_BYTE *)(v5 + 14) )
  {
    v9 = (unsigned __int64)*(unsigned __int8 *)(v5 + 14) << 16;
    v11 = (v5 & 0xFFFFFFFFFFFF0000uLL) - v9 + 0x10000;
  }
  else
  {
    v11 = v6;
  }
  v12 = v41;
  v13 = (__int64 *)&v10[8 * v41];
  if ( *((_BYTE *)v13 + 15) == 3 )
  {
    RtlpRemoveUCRBlock(v9, v13 + 2);
    v14 = v13[7];
    v37 = v13[6];
    v38 = v14;
    --*(_DWORD *)(v11 + 84);
    *(_DWORD *)(v11 + 80) -= (unsigned __int64)v13[7] >> 12;
    *(_QWORD *)(v6 + 576) += v13[7];
    --*(_DWORD *)(v6 + 604);
    v15 = v13[7];
    if ( v15 >= 0xFF000 )
    {
      *(_QWORD *)(v6 + 584) -= v15;
    }
    v12 += ((unsigned __int64)v13[7] >> 4) + 64;
    v7 = 1;
    v41 = v12;
  }
  else
  {
    v38 = 0LL;
  }
  if ( *(_WORD *)(v6 + 140) != v10[6] )
  {
    v28 = (char *)(((unsigned __int64)v10 + 4159) & 0xFFFFFFFFFFFFF000uLL);
    BaseAddress = v28;
    if ( v28 == (char *)(v10 + 40) )
    {
      v28 += 4096;
      BaseAddress = v28;
    }
    if ( v7 )
    {
      v29 = (__int64)&v10[8 * v12];
    }
    else
    {
      v29 = (__int64)&v10[8 * v12 - 16];
    }
    v30 = v29 & 0xFFFFFFFFFFFFF000uLL;
    if ( v30 < (unsigned __int64)v28 )
    {
      if ( RtlpHeapErrorHandlerThreshold >= 1 && v7 )
      {
        DbgPrint("(!TrailingUCR)");
        RtlpHeapHandleError();
      }
      goto LABEL_29;
    }
    v31 = v30 - (_QWORD)v28;
    RegionSize = v31;
    if ( *((_BYTE *)v13 + 15) == 3 )
    {
      if ( !v31 )
      {
        goto LABEL_62;
      }
    }
    else if ( !v31 || v31 < *(_QWORD *)(v6 + 176) )
    {
LABEL_29:
      a3 = v12;
LABEL_30:
      a2 = (unsigned __int64)v10;
      goto LABEL_78;
    }
    ++*(_DWORD *)(v6 + 612);
    if ( ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x4000u) < 0 )
    {
      goto LABEL_32;
    }
LABEL_62:
    if ( !v7 )
    {
      v32 = (char *)BaseAddress + RegionSize;
      v33 = 8 * v12;
      *(_WORD *)((char *)BaseAddress + RegionSize + 12) = *(_WORD *)(v6 + 140);
      if ( &v10[v33] == (_WORD *)((char *)BaseAddress + RegionSize) )
      {
        if ( *(_DWORD *)(v6 + 124) )
        {
          v32[11] = v32[8] ^ v32[9] ^ v32[10];
          *((_DWORD *)v32 + 2) ^= *(_DWORD *)(v6 + 136);
        }
      }
      else
      {
        v32[15] = 0;
        v32[10] = 0;
        v34 = ((unsigned __int64)v10 + v33 * 2 - RegionSize - (_QWORD)BaseAddress) >> 4;
        v26 = RtlpHeapErrorHandlerThreshold < 1;
        *((_WORD *)v32 + 4) = v34;
        if ( !v26 && (unsigned __int16)v34 <= 1u )
        {
          DbgPrint("(LONG)FreeEntry->Size > 1");
          RtlpHeapHandleError();
        }
        v32[11] = 0;
        v35 = *(_QWORD *)(v11 + 40);
        if ( v35 != v11 )
        {
          if ( ((unsigned __int64)&v32[-v11] >> 16) + 1 >= 0xFE )
          {
            RtlpLogHeapFailure(3, v35, (unsigned __int64)v32, v11, 0LL, 0LL);
            LOWORD(v34) = *((_WORD *)v32 + 4);
          }
          v3 = ((unsigned int)((_DWORD)v32 - v11) >> 16) + 1;
        }
        v32[14] = v3;
        RtlpInsertFreeBlock(v6, (unsigned __int64)v32, (unsigned __int16)v34);
      }
    }
    RtlpCreateUCREntry(v6, v11, (__int64)BaseAddress - 48, RegionSize, (unsigned __int64)v10, (__int64 *)&v39);
    a3 = v39;
    goto LABEL_30;
  }
  BaseAddress = v10;
  for ( i = *(_QWORD **)(v11 + 96); (_QWORD *)(v11 + 96) != i; i = (_QWORD *)*i )
  {
    v17 = i - 2;
    if ( (_WORD *)(i[2] + i[3]) == v10 )
    {
      goto LABEL_19;
    }
  }
  v17 = 0LL;
LABEL_19:
  if ( RtlpHeapErrorHandlerThreshold >= 1 && !v17 )
  {
    DbgPrint("(UCRBlock != NULL)");
    RtlpHeapHandleError();
  }
  if ( v7 )
  {
    v18 = (__int64)&v10[8 * v12];
  }
  else
  {
    v18 = (__int64)&v10[8 * v12 - 16];
  }
  RegionSize = (v18 & 0xFFFFFFFFFFFFF000uLL) - (_QWORD)v10;
  if ( !RegionSize )
  {
    if ( RtlpHeapErrorHandlerThreshold >= 1 )
    {
      if ( v7 )
      {
        DbgPrint("(!TrailingUCR)");
        RtlpHeapHandleError();
      }
    }
    goto LABEL_29;
  }
  if ( ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x4000u) < 0 )
  {
LABEL_32:
    RtlpUpdateHeapRates((_DWORD *)v6, 3);
    if ( v7 )
    {
      RtlpCreateUCREntry(v19, v11, v37 - 48, v38, (unsigned __int64)v10, &v41);
      v12 = v41;
    }
    goto LABEL_29;
  }
  ++*(_DWORD *)(v6 + 612);
  v20 = v17[5];
  if ( v20 >= 0xFF000 )
  {
    *(_QWORD *)(v6 + 584) -= v20;
  }
  RtlpRemoveUCRBlock(v20, v17);
  v17[5] += RegionSize;
  RtlpInsertUCRBlock(v6, (__int64 **)v17);
  *(_DWORD *)(v11 + 80) += RegionSize >> 12;
  v21 = RegionSize;
  *(_QWORD *)(v6 + 576) -= RegionSize;
  v22 = v17[5];
  if ( v22 >= 0xFF000 )
  {
    *(_QWORD *)(v6 + 584) += v22;
  }
  if ( !v7 )
  {
    v23 = (char *)BaseAddress + v21;
    v24 = 8 * v12;
    *(_WORD *)((char *)BaseAddress + v21 + 12) = *(_WORD *)(v6 + 140);
    if ( &v10[v24] != (_WORD *)((char *)BaseAddress + RegionSize) )
    {
      v23[15] = 0;
      v23[10] = 0;
      v25 = (v24 * 2 - RegionSize) >> 4;
      v26 = RtlpHeapErrorHandlerThreshold < 1;
      *((_WORD *)v23 + 4) = v25;
      if ( !v26 && (unsigned __int16)v25 <= 1u )
      {
        DbgPrint("((LONG)FreeEntry->Size > 1)");
        RtlpHeapHandleError();
      }
      v23[11] = 0;
      v27 = *(_QWORD *)(v11 + 40);
      if ( v27 != v11 )
      {
        if ( ((unsigned __int64)&v23[-v11] >> 16) + 1 >= 0xFE )
        {
          RtlpLogHeapFailure(3, v27, (unsigned __int64)v23, v11, 0LL, 0LL);
          LOWORD(v25) = *((_WORD *)v23 + 4);
        }
        v3 = ((unsigned int)((_DWORD)v23 - v11) >> 16) + 1;
      }
      v23[14] = v3;
      a2 = (unsigned __int64)v23;
      a3 = (unsigned __int16)v25;
      goto LABEL_78;
    }
    if ( *(_DWORD *)(v6 + 124) )
    {
      v23[11] = v23[8] ^ v23[9] ^ v23[10];
      *((_DWORD *)v23 + 2) ^= *(_DWORD *)(v6 + 136);
    }
  }
}
