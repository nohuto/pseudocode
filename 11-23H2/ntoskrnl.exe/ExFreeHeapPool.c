/*
 * XREFs of ExFreeHeapPool
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPool
 *     ExFreePool
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTracePool
 *     ExpCheckForLookaside
 *     ExpCheckForResource
 *     ExpCheckForWorker
 *     ExpFreeHeapSpecialPool
 *     ExpHpIsSpecialPoolHeap
 *     ExpPoolTrackerReturnLimit
 *     ExpRemovePoolTrackerExpansion
 *     ExpRemoveTagForBigPages
 *     ExpReturnPoolQuota
 *     ExReturnPoolQuota
 *     KeBugCheckEx
 *     KeCheckForTimer
 *     MiDeterminePoolType
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpExtrasGet
 *     RtlpHpLargeFree
 *     RtlpHpLfhBucketUpdateStats
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpQueryVA
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpSizeHeap
 *     RtlpHpVsContextFree
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     VerifierFreeTrackedPool
 *     VfPtFreePoolNotification
 */

void __fastcall ExFreeHeapPool(ULONG_PTR BugCheckParameter2)
{
  int v2; // eax
  __int64 v3; // rbx
  __int64 v4; // rbx
  ULONG_PTR v5; // rdi
  unsigned __int64 v6; // r13
  int v7; // esi
  unsigned int v8; // r12d
  __int64 v9; // r15
  __int64 v10; // rax
  int v11; // r9d
  char v12; // si
  __int64 v13; // r11
  unsigned int v14; // edx
  unsigned int v15; // r10d
  int v16; // eax
  __int64 v17; // r8
  ULONG_PTR v18; // rsi
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // esi
  int v22; // eax
  __int64 v23; // rbx
  char v24; // cl
  unsigned __int64 v25; // rdx
  char v26; // al
  char v27; // cl
  char v28; // al
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // ecx
  unsigned __int64 v41; // rax
  char v42; // cl
  int v43; // ecx
  __int64 *v44; // [rsp+40h] [rbp-40h] BYREF
  PVOID Object; // [rsp+48h] [rbp-38h] BYREF
  __int128 v46; // [rsp+50h] [rbp-30h]
  ULONG v47; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v48; // [rsp+B8h] [rbp+38h] BYREF
  unsigned int v49; // [rsp+C0h] [rbp+40h] BYREF
  int v50; // [rsp+C4h] [rbp+44h]
  ULONG_PTR Amount; // [rsp+C8h] [rbp+48h] BYREF

  Amount = 0LL;
  v47 = 0;
  LODWORD(v48) = 0;
  Object = 0LL;
  v46 = 0LL;
  *(_WORD *)((char *)&v46 + 1) = 1;
  LOBYTE(v46) = 3;
  if ( (_WORD)BugCheckParameter2 )
  {
    v2 = 0;
LABEL_3:
    v49 = 0x100000;
    v50 = 0x1000000;
    v3 = *(&v49 + v2);
    v4 = (RtlpHpHeapGlobals ^ *(_QWORD *)((BugCheckParameter2 & -v3) + 0x10) ^ BugCheckParameter2 & -v3 ^ 0xA2E64EADA2E64EADuLL)
       - 192LL * v2
       - 320;
    goto LABEL_4;
  }
  v38 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140C711D0, 2 * ((BugCheckParameter2 - qword_140C711C8) >> 20));
  if ( v38 )
  {
    v2 = v38 - 1;
    if ( v2 != 2 )
    {
      goto LABEL_3;
    }
  }
  v44 = 0LL;
  v49 = 0;
  RtlpHpQueryVA(BugCheckParameter2, v39, &v44, &v49);
  v4 = *v44;
LABEL_4:
  if ( !v4 )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, BugCheckParameter2, 0LL);
  }
  if ( ExpSpecialAllocations && (unsigned int)ExpHpIsSpecialPoolHeap(v4) )
  {
    _InterlockedDecrement(&ExpSpecialAllocations);
    ExpFreeHeapSpecialPool(v40, BugCheckParameter2);
    return;
  }
  if ( (BugCheckParameter2 & 0xFFF) != 0 )
  {
    v5 = BugCheckParameter2 - 16;
    if ( (*(_BYTE *)(BugCheckParameter2 - 13) & 8) != 0 )
    {
      ExReturnPoolQuota(BugCheckParameter2);
    }
    if ( (*(_BYTE *)(v5 + 3) & 4) != 0 )
    {
      v5 -= 16LL * (unsigned __int8)*(_WORD *)v5;
      *(_BYTE *)(v5 + 3) |= 4u;
    }
    v6 = v5 + 16;
    v7 = *(unsigned __int8 *)(v5 + 3);
    v8 = *(_DWORD *)(v5 + 4);
    v9 = 16LL * (unsigned __int8)*(_WORD *)(v5 + 2);
    Amount = v9;
    v47 = v8;
    LODWORD(v48) = v7;
  }
  else
  {
    v35 = MiDeterminePoolType(BugCheckParameter2);
    if ( v35 == 32 )
    {
      v35 = 0;
    }
    ExpRemoveTagForBigPages(BugCheckParameter2, v35, 1, &v47, (int *)&v48, &Amount, (ULONG_PTR *)&Object);
    v9 = Amount;
    v8 = v47;
    v7 = v48;
    if ( (char *)Object - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      ExpReturnPoolQuota((struct _KPROCESS *)Object, Amount, v48, v47);
    }
    v5 = BugCheckParameter2;
    v6 = BugCheckParameter2;
  }
  if ( (ExpPoolFlags & 0x207) != 0 )
  {
    if ( (ExpPoolFlags & 0x200) != 0 && !v7 )
    {
      ExpCheckForLookaside((_QWORD *)v5, v9);
    }
    if ( (ExpPoolFlags & 1) != 0 )
    {
      KeCheckForTimer(v5, v9);
    }
    if ( (ExpPoolFlags & 4) != 0 )
    {
      ExpCheckForResource(v5, v9);
    }
    if ( (ExpPoolFlags & 2) != 0 )
    {
      ExpCheckForWorker(v5, v9);
    }
  }
  if ( (ExpPoolFlags & 0x10) != 0 )
  {
    VfPtFreePoolNotification(v5, v8, v9, BugCheckParameter2);
  }
  if ( v47 == PoolHitTag )
  {
    __debugbreak();
  }
  v10 = DWORD1(PerfGlobalGroupMask);
  if ( (BYTE4(PerfGlobalGroupMask) & 0x41) != 0 )
  {
    v10 = EtwTracePool(3618, v7, v8, v6, v9);
  }
  LODWORD(v10) = KeGetPcr()->Prcb.Number;
  v11 = PoolTrackTableMask;
  v12 = v7 & 0xDF;
  v13 = (__int64)*(&ExPoolTagTables + v10);
  v14 = PoolTrackTableMask & ((40543 * v8) ^ ((40543 * (unsigned __int64)v8) >> 32));
  v15 = v14;
  do
  {
    while ( 1 )
    {
      v16 = *(_DWORD *)(v13 + 80LL * v14);
      v17 = v13 + 80LL * v14;
      if ( v16 == v8 )
      {
        ExpPoolTrackerReturnLimit((v12 & 1) == 0, v9, v17);
        goto LABEL_22;
      }
      if ( v16 )
      {
        break;
      }
      v36 = *(_DWORD *)(PoolTrackTable + 80LL * v14);
      if ( !v36 )
      {
        break;
      }
      *(_DWORD *)v17 = v36;
      v37 = *(_QWORD *)(PoolTrackTable + 80LL * v14 + 72);
      if ( v37 )
      {
        *(_QWORD *)(v17 + 72) = v37;
      }
    }
    v14 = v11 & (v14 + 1);
  }
  while ( v14 != v15 );
  ExpRemovePoolTrackerExpansion(v8, v9, v12);
LABEL_22:
  v18 = Amount;
  if ( (v48 & 0x40) != 0 )
  {
    VerifierFreeTrackedPool(BugCheckParameter2, Amount, v48, 0);
  }
  v19 = *(_QWORD *)(v4 + 40);
  if ( v18 - 513 > 0xD7F
    || !v19
    || ((v31 = v19
             + (((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap
                               + ((unsigned __int64)(unsigned int)(v18 + 15) >> 4))
               - 33
               + 1LL) << 6),
         ++*(_DWORD *)(v31 + 28),
         *(_WORD *)v31 < *(_WORD *)(v31 + 16))
      ? (RtlpInterlockedPushEntrySList((PSLIST_HEADER)v31, (PSLIST_ENTRY)v5), v32 = 1)
      : (++*(_DWORD *)(v31 + 32), v32 = 0),
        !v32) )
  {
    v20 = *(_DWORD *)(v4 + 220);
    v21 = *(_DWORD *)(v4 + 20) & 0x11000001;
    if ( v20 && v20 == KeGetCurrentThread()[1].CurrentRunTime )
    {
      v21 = *(_DWORD *)(v4 + 20) & 0x11000000 | 1;
    }
    if ( (v21 & 0x1000000) != 0
      || !*(_DWORD *)(v4 + 24)
      || (v41 = RtlpHpExtrasGet(v4, v5, v21, 0LL), v41 - 1 > 0xFFFFFFFFFFFFFFFDuLL)
      || (v42 = *(_BYTE *)(v41 + 2), (v42 & 0xF) == 0)
      || (v43 = v42 & 0xF) != 0
      && (_WORD)v43 == 1
      && (int)((__int64 (__fastcall *)(__int64, ULONG_PTR, __int64, unsigned __int64))CLFS_LSN_NULL_EXT)(
                v4,
                v5,
                3LL,
                v41 + 16) >= 0 )
    {
      if ( (*(_DWORD *)(v4 + 20) & 0x10000000) != 0 && RtlpHpSizeHeap(v4, v5, v21) == -1 )
      {
        v30 = v4;
        goto LABEL_45;
      }
      if ( (_WORD)v5 )
      {
        v22 = 0;
      }
      else
      {
        v34 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140C711D0, 2 * ((v5 - qword_140C711C8) >> 20));
        if ( !v34 || (v22 = v34 - 1, v22 == 2) )
        {
          RtlpHpLargeFree(v4, v5, v21);
          return;
        }
      }
      v49 = 0;
      v23 = 192LL * v22 + 320 + v4;
      if ( (RtlpHpHeapGlobals ^ v23 ^ *(_QWORD *)((v5 & *(_QWORD *)v23) + 0x10) ^ v5 & *(_QWORD *)v23) == 0xA2E64EADA2E64EADuLL )
      {
        v24 = *(_BYTE *)(v23 + 8);
        v25 = (v5 & *(_QWORD *)v23)
            + 32 * ((unsigned __int64)((unsigned int)v5 - ((unsigned int)v5 & *(_DWORD *)v23)) >> v24);
        if ( v25 )
        {
          v26 = *(_BYTE *)((v5 & *(_QWORD *)v23)
                         + 32 * ((unsigned __int64)((unsigned int)v5 - ((unsigned int)v5 & *(_DWORD *)v23)) >> v24)
                         + 0x18);
          if ( (v26 & 1) != 0 )
          {
            if ( (v26 & 2) != 0 )
            {
              if ( (v26 & 0xCu) >= 8 || (((1 << v24) - 1) & v5) == 0 )
              {
LABEL_40:
                if ( v5 <= (v25 & *(_QWORD *)v23)
                         + ((__int64)(v25 - (v25 & *(_QWORD *)v23)) >> 5 << *(_BYTE *)(v23 + 8)) )
                {
                  RtlpHpSegPageRangeShrink(v23);
                }
                else
                {
                  v28 = *(_BYTE *)(v25 + 24) & 0xC;
                  v29 = (v25 & *(_QWORD *)v23) + ((__int64)(v25 - (v25 & *(_QWORD *)v23)) >> 5 << *(_BYTE *)(v23 + 8));
                  if ( v28 == 8 )
                  {
                    RtlpHpLfhSubsegmentFreeBlock(*(_QWORD *)(v23 + 24), v29, v5, v21);
                  }
                  else if ( (unsigned int)RtlpHpVsContextFree(*(_QWORD *)(v23 + 32), v29, v5, v21, &v49) )
                  {
                    v33 = *(_QWORD *)(v23 + 24);
                    if ( v49 <= (unsigned int)*(unsigned __int16 *)(v33 + 60) - 16 )
                    {
                      RtlpHpLfhBucketUpdateStats(v33, v49, 0);
                    }
                  }
                }
                return;
              }
            }
            else
            {
              v25 -= 32LL * *(unsigned __int8 *)(v25 + 31);
              v27 = *(_BYTE *)(v25 + 24);
              if ( (v27 & 3) == 3 && (v27 & 0xCu) >= 8 && v25 )
              {
                goto LABEL_40;
              }
            }
          }
        }
      }
      v30 = *(_QWORD *)(v23 + 56);
LABEL_45:
      RtlpLogHeapFailure(9, v30, v5, 0LL, 0LL, 0LL);
    }
  }
}
