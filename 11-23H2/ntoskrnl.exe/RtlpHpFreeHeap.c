/*
 * XREFs of RtlpHpFreeHeap
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPool
 *     ExFreePoolWithTag
 *     ExGetBigPoolInfo
 *     ExpFreeHeapSpecialPool
 *     ExpHpCompactionRoutine
 *     ExPoolCleanupExpansionTable
 *     RtlpHpAllocateHeap
 *     RtlpHpMetadataFree
 * Callees:
 *     _guard_dispatch_icall
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpExtrasGet
 *     RtlpHpLargeFree
 *     RtlpHpLfhBucketUpdateStats
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpSizeHeap
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsChunkCoalesce
 *     RtlpHpVsChunkComputeCost
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsSubsegmentCleanup
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlpHpVsSubsegmentFree
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     RtlRbInsertNodeEx
 */

__int64 RtlpHpFreeHeap(_DWORD *a1, unsigned __int64 a2, int a3, ...)
{
  int v3; // eax
  int v5; // ecx
  int v6; // r14d
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rsi
  unsigned __int64 v11; // r8
  char v12; // cl
  __int64 v13; // rdx
  char v14; // al
  char v15; // cl
  unsigned __int64 v16; // r10
  __int64 v18; // rdx
  unsigned __int64 v19; // r8
  int v20; // ecx
  __int64 v21; // r9
  __int64 v22; // r13
  __int64 v23; // r12
  int v24; // edx
  PSLIST_ENTRY v25; // rax
  unsigned int v26; // r15d
  _SLIST_HEADER *v27; // rcx
  __int64 v28; // rcx
  _QWORD *v29; // r12
  _QWORD *v30; // r15
  unsigned __int64 v31; // rdx
  __int64 v32; // r12
  __int64 v33; // rdi
  unsigned __int64 v34; // rcx
  int v35; // ecx
  unsigned __int64 v36; // rdi
  __int64 v37; // rax
  unsigned __int64 v38; // rcx
  unsigned int v39; // r10d
  unsigned int v40; // r9d
  unsigned int v41; // r8d
  unsigned __int64 v42; // rax
  __int16 v43; // ax
  unsigned __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  BOOLEAN v47; // r8
  int v48; // ecx
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  unsigned int v51; // edx
  unsigned int v52; // r9d
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rdx
  unsigned int v56; // eax
  __int64 v57; // rax
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // r9
  char v60; // al
  __int64 v61; // r10
  unsigned __int64 v62; // rcx
  int v63; // ecx
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // r8
  int v67; // ecx
  __int64 v68; // [rsp+20h] [rbp-78h]
  unsigned __int64 v69; // [rsp+30h] [rbp-68h]
  unsigned int v70; // [rsp+40h] [rbp-58h]
  __int128 v71; // [rsp+48h] [rbp-50h] BYREF
  __int64 v72; // [rsp+58h] [rbp-40h]
  unsigned int v73; // [rsp+B0h] [rbp+18h] BYREF
  unsigned __int64 v74; // [rsp+B8h] [rbp+20h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h]
  unsigned __int64 v76; // [rsp+C0h] [rbp+28h]
  va_list va1; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v74 = va_arg(va1, _QWORD);
  v76 = va_arg(va1, _QWORD);
  v3 = a1[5] & 0x11000001;
  v5 = a1[55];
  v6 = v3 | a3;
  if ( v5 && v5 == KeGetCurrentThread()[1].CurrentRunTime )
  {
    v6 |= 1u;
  }
  if ( (v6 & 0x1000000) == 0 )
  {
    if ( a1[6] )
    {
      v58 = RtlpHpExtrasGet((__int64)a1, a2, v6, 0LL);
      v59 = v58;
      if ( v58 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v60 = *(_BYTE *)(v58 + 2);
        if ( (v60 & 0xF) != 0
          && ((v60 & 0xF) != 1
           || (int)((__int64 (__fastcall *)(_DWORD *, unsigned __int64, __int64, unsigned __int64))CLFS_LSN_NULL_EXT)(
                     a1,
                     a2,
                     3LL,
                     v59 + 16) < 0) )
        {
          return 0;
        }
      }
    }
  }
  if ( (a1[5] & 0x10000000) != 0 && RtlpHpSizeHeap((__int64)a1, a2, v6) == -1 )
  {
    v8 = 0;
    RtlpLogHeapFailure(9, (__int64)a1, a2, 0LL, 0LL, 0LL);
    return v8;
  }
  v8 = 0;
  if ( (_WORD)a2 )
  {
    v9 = 0;
    goto LABEL_9;
  }
  v57 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140C711D0, 2 * ((a2 - qword_140C711C8) >> 20));
  if ( v57 )
  {
    v9 = v57 - 1;
    if ( v9 != 2 )
    {
LABEL_9:
      v10 = (__int64)&a1[48 * v9 + 80];
      v11 = a2 & *(_QWORD *)v10;
      if ( (v10 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v11 + 0x10) ^ v11) == 0xA2E64EADA2E64EADuLL )
      {
        v12 = *(_BYTE *)(v10 + 8);
        v13 = v11 + 32 * ((unsigned __int64)(unsigned int)(a2 - v11) >> v12);
        if ( v13 )
        {
          v14 = *(_BYTE *)(v13 + 24);
          if ( (v14 & 1) != 0 )
          {
            if ( (v14 & 2) != 0 )
            {
              if ( (v14 & 0xCu) >= 8 || (((1 << v12) - 1) & a2) == 0 )
              {
LABEL_16:
                v16 = (v13 & *(_QWORD *)v10) + ((v13 - (v13 & *(_QWORD *)v10)) >> 5 << *(_BYTE *)(v10 + 8));
                if ( a2 <= v16 )
                {
                  RtlpHpSegPageRangeShrink(v10, v13, v11, v6);
                  return 1;
                }
                if ( (*(_BYTE *)(v13 + 24) & 0xC) == 8 )
                {
                  return (unsigned int)RtlpHpLfhSubsegmentFreeBlock(*(_QWORD *)(v10 + 24), v16, a2, v6);
                }
                v22 = *(_QWORD *)(v10 + 32);
                v23 = a2 - 16;
                v24 = *(_DWORD *)(v22 + 176);
                if ( (v24 & 1) != 0 && (a2 & 0xFFF) == 0 )
                {
                  v23 = a2 - 32;
                }
                if ( v16 )
                {
                  goto LABEL_30;
                }
                v61 = v23;
                v62 = (*(_QWORD *)v23 ^ RtlpHpHeapGlobals ^ (unsigned __int64)v23) >> 32;
                if ( (v62 & 0xFF0000) != 0 )
                {
                  v63 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v23 + 8) ^ v23);
LABEL_109:
                  v16 = (v61 - (unsigned int)(v63 << 12)) & 0xFFFFFFFFFFFFF000uLL;
LABEL_30:
                  if ( (((unsigned __int16)(*(_WORD *)(v16 + 32) ^ *(_WORD *)(v16 + 34)) ^ 0x2BED) & 0x7FFF) == 0 )
                  {
                    if ( ((RtlpHpHeapGlobals ^ v23 ^ *(_QWORD *)v23) & 0xFF000000000000LL) != 0 )
                    {
                      v25 = 0LL;
                      v26 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v23 ^ (unsigned int)*(_QWORD *)v23) >> 16))
                          - 16;
                      v70 = v26;
                      if ( (v24 & 4) != 0 && v26 < 0x1000 )
                      {
                        v27 = (_SLIST_HEADER *)(v22 + 64);
                        if ( *(_WORD *)(v22 + 64) < 0x20u )
                        {
                          RtlpInterlockedPushEntrySList(v27, (PSLIST_ENTRY)(v23 + 16));
LABEL_36:
                          v8 = 1;
                          v28 = *(_QWORD *)(v10 + 24);
                          if ( v26 <= (unsigned int)*(unsigned __int16 *)(v28 + 60) - 16 )
                          {
                            RtlpHpLfhBucketUpdateStats(v28, v26, 0);
                          }
                          return v8;
                        }
                        v25 = RtlpInterlockedFlushSList(v27);
                      }
                      *(_QWORD *)(v23 + 16) = v25;
                      v29 = (_QWORD *)(v23 + 16);
                      v72 = 0LL;
                      v71 = 0LL;
                      if ( (v6 & 1) == 0 )
                      {
                        RtlpHpAcquireQueuedLockExclusive((int *)v22, *(_DWORD *)(v22 + 8), &v71);
                      }
                      v30 = v29;
                      if ( !v29 )
                      {
LABEL_71:
                        if ( (v6 & 1) == 0 )
                        {
                          RtlpHpReleaseQueuedLockExclusive(*(_DWORD *)(v22 + 8), (__int64)&v71);
                        }
                        v26 = v70;
                        goto LABEL_36;
                      }
                      while ( 1 )
                      {
                        v31 = *(v30 - 2);
                        v32 = (__int64)(v30 - 2);
                        v30 = (_QWORD *)*v30;
                        v33 = v32;
                        v34 = (RtlpHpHeapGlobals ^ v32 ^ v31) >> 32;
                        if ( (v34 & 0xFF0000) != 0 )
                        {
                          v35 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v32 + 8) ^ v32);
                          goto LABEL_44;
                        }
                        if ( !(_WORD)v34 )
                        {
                          goto LABEL_116;
                        }
                        v33 = v32 - 16LL * (unsigned __int16)v34;
                        v65 = (*(_QWORD *)v33 ^ RtlpHpHeapGlobals ^ (unsigned __int64)v33) >> 32;
                        if ( (v65 & 0xFF0000) != 0 )
                        {
                          v35 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v33 + 8) ^ v33);
                          goto LABEL_44;
                        }
                        if ( (_WORD)v65 )
                        {
                          v33 -= 16LL * (unsigned __int16)v65;
                          v35 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v33 + 8) ^ v33);
                        }
                        else
                        {
LABEL_116:
                          v35 = 0;
                        }
LABEL_44:
                        v36 = (v33 - (unsigned int)(v35 << 12)) & 0xFFFFFFFFFFFFF000uLL;
                        if ( (((unsigned __int16)(*(_WORD *)(v36 + 32) ^ *(_WORD *)(v36 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
                        {
                          v66 = v36;
                          v67 = 18;
                        }
                        else
                        {
                          if ( ((RtlpHpHeapGlobals ^ v32 ^ v31) & 0xFF000000000000LL) != 0 )
                          {
                            v73 = 0;
                            for ( LODWORD(v74) = 0; ; LODWORD(v74) = v56 )
                            {
                              v37 = RtlpHpVsChunkCoalesce((_RTL_RB_TREE *)v22, v36, v32, &v73, v68);
                              v38 = v73;
                              v32 = v37;
                              if ( v73 == *(unsigned __int16 *)(v36 + 32) )
                              {
                                RtlpHpVsSubsegmentCleanup((volatile signed __int64 *)v22, v36);
                                if ( v36 )
                                {
                                  if ( (v6 & 1) != 0 )
                                  {
                                    RtlpHpVsSubsegmentFree(v22, v36, v6);
                                  }
                                  else
                                  {
                                    RtlpHpReleaseQueuedLockExclusive(*(_DWORD *)(v22 + 8), (__int64)&v71);
                                    RtlpHpVsSubsegmentFree(v22, v36, v6);
                                    RtlpHpAcquireQueuedLockExclusive((int *)v22, *(_DWORD *)(v22 + 8), &v71);
                                  }
                                }
                                goto LABEL_70;
                              }
                              if ( v73 <= (unsigned int)v74 )
                              {
                                break;
                              }
                              v39 = v37 - v36;
                              v40 = (v37 - v36 + 4127) & 0xFFFFF000;
                              v41 = (v37
                                   + 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v37) ^ *(unsigned __int16 *)(v37 + 2))
                                   - v36) & 0xFFFFF000;
                              if ( v40 >= v41 )
                              {
                                break;
                              }
                              v51 = v41 - v40;
                              v52 = v40 >> 12;
                              v38 = (unsigned __int8)v52;
                              v53 = *(_QWORD *)(v36 + 16) & (-1LL << v52) & (0xFFFFFFFFFFFFFFFFuLL >> (63 - (unsigned __int8)((unsigned __int64)(v41 - 1) >> 12)));
                              v69 = v53;
                              if ( v51 < 0x1000 )
                              {
                                break;
                              }
                              if ( !v53 )
                              {
                                break;
                              }
                              v54 = v53 - ((v53 >> 1) & 0x5555555555555555LL);
                              v38 = v54 & 0x3333333333333333LL;
                              v55 = (0x101010101010101LL
                                   * (((v54 & 0x3333333333333333LL)
                                     + ((v54 >> 2) & 0x3333333333333333LL)
                                     + (((v54 & 0x3333333333333333LL) + ((v54 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
                              v76 = v55;
                              if ( *(__int16 *)(v36 + 34) < 0 )
                              {
                                break;
                              }
                              if ( (*(_DWORD *)(v22 + 176) & 2) == 0 )
                              {
                                v38 = *(_QWORD *)(v22 + 48) >> 7;
                                if ( v38 <= 8 )
                                {
                                  v38 = 8LL;
                                }
                                if ( *(_QWORD *)(v22 + 56) + (unsigned __int64)(unsigned int)v55 <= v38 )
                                {
                                  break;
                                }
                              }
                              v74 = 0x1000000000000LL;
                              *(_BYTE *)(v32 + 6) = BYTE6(RtlpHpHeapGlobals) ^ BYTE6(v32) ^ 1;
                              *(_DWORD *)(v32 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v32 ^ (v39 >> 12)) | 0x200;
                              if ( (v6 & 1) != 0 )
                              {
                                RtlpHpVsSubsegmentCommitPages(v22, v36, v53, v55, 0);
                              }
                              else
                              {
                                RtlpHpReleaseQueuedLockExclusive(*(_DWORD *)(v22 + 8), (__int64)&v71);
                                RtlpHpVsSubsegmentCommitPages(v22, v36, v69, v76, 0);
                                RtlpHpAcquireQueuedLockExclusive((int *)v22, *(_DWORD *)(v22 + 8), &v71);
                              }
                              v56 = v73;
                              *(_DWORD *)(v32 + 8) &= ~0x200u;
                            }
                            if ( (*(_DWORD *)(v22 + 176) & 1) != 0 && ((v32 + 32) & 0xFFF) != 0 )
                            {
                              v42 = RtlpHpVsChunkAlignSplit(v38, v36, v32);
                              if ( v42 )
                              {
                                RtlpHpVsFreeChunkInsert((_RTL_RB_TREE *)v22, v36, v42);
                              }
                            }
                            v73 = 0;
                            v74 = 0LL;
                            v43 = RtlpHpVsChunkComputeCost((_DWORD *)v32, v36, &v73, (unsigned __int64 *)va);
                            v44 = ((v74 - ((v74 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                + (((v74 - ((v74 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL);
                            *(_QWORD *)(v22 + 56) += (unsigned int)((0x101010101010101LL
                                                                   * ((v44 + (v44 >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24;
                            *(_WORD *)v32 = RtlpHpHeapGlobals ^ v32 ^ (v73
                                                                     + v43
                                                                     - ((0x101010101010101LL
                                                                       * ((v44 + (v44 >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56));
                            v45 = *(_QWORD *)(v22 + 24);
                            if ( (v45 & 1) == 0 )
                            {
                              v46 = *(_QWORD *)(v22 + 16);
                              goto LABEL_56;
                            }
                            v50 = *(_QWORD *)(v22 + 16);
                            if ( v50 )
                            {
                              v46 = v50 ^ (v22 + 16);
LABEL_56:
                              v47 = 0;
                              v48 = v45 & 1;
                              if ( !v46 )
                              {
                                goto LABEL_69;
                              }
                              while ( 1 )
                              {
                                if ( (*(_DWORD *)v32 ^ (unsigned int)RtlpHpHeapGlobals ^ (unsigned int)v32) >= ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)(v46 - 8) ^ ((_DWORD)v46 - 8)) )
                                {
                                  v49 = *(_QWORD *)(v46 + 8);
                                  if ( v48 )
                                  {
                                    if ( !v49 )
                                    {
                                      goto LABEL_67;
                                    }
                                    v49 ^= v46;
                                  }
                                  if ( !v49 )
                                  {
LABEL_67:
                                    v47 = 1;
                                    goto LABEL_69;
                                  }
                                }
                                else
                                {
                                  v49 = *(_QWORD *)v46;
                                  if ( v48 )
                                  {
                                    if ( !v49 )
                                    {
                                      goto LABEL_69;
                                    }
                                    v49 ^= v46;
                                  }
                                  if ( !v49 )
                                  {
                                    goto LABEL_69;
                                  }
                                }
                                v46 = v49;
                              }
                            }
                            v46 = 0LL;
                            v47 = 0;
LABEL_69:
                            RtlRbInsertNodeEx(
                              (PRTL_RB_TREE)(v22 + 16),
                              (PRTL_BALANCED_NODE)v46,
                              v47,
                              (PRTL_BALANCED_NODE)(v32 + 8));
                            goto LABEL_70;
                          }
                          v66 = v32;
                          v67 = 8;
                        }
                        RtlpLogHeapFailure(v67, *(_QWORD *)(v22 + 128) ^ v22, v66, 0LL, 0LL, 0LL);
LABEL_70:
                        if ( !v30 )
                        {
                          goto LABEL_71;
                        }
                      }
                    }
                    v21 = v23;
                    v18 = *(_QWORD *)(v22 + 128) ^ v22;
                    v19 = a2;
                    v20 = 8;
LABEL_22:
                    RtlpLogHeapFailure(v20, v18, v19, v21, 0LL, 0LL);
                    return v8;
                  }
                  v19 = v16;
                  v18 = *(_QWORD *)(v22 + 128) ^ v22;
                  v20 = 18;
LABEL_21:
                  v21 = 0LL;
                  goto LABEL_22;
                }
                if ( (_WORD)v62 )
                {
                  v61 = v23 - 16LL * (unsigned __int16)v62;
                  v64 = (RtlpHpHeapGlobals ^ *(_QWORD *)v61 ^ (unsigned __int64)v61) >> 32;
                  if ( (v64 & 0xFF0000) != 0 )
                  {
                    v63 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v61 + 8) ^ v61);
                    goto LABEL_109;
                  }
                  if ( (_WORD)v64 )
                  {
                    v61 -= 16LL * (unsigned __int16)v64;
                    v63 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v61 + 8) ^ v61);
                    goto LABEL_109;
                  }
                }
                v63 = 0;
                goto LABEL_109;
              }
            }
            else
            {
              v13 -= 32LL * *(unsigned __int8 *)(v13 + 31);
              v15 = *(_BYTE *)(v13 + 24);
              if ( (v15 & 3) == 3 && (v15 & 0xCu) >= 8 && v13 )
              {
                goto LABEL_16;
              }
            }
          }
        }
      }
      v18 = *(_QWORD *)(v10 + 56);
      v19 = a2;
      v20 = 9;
      goto LABEL_21;
    }
  }
  if ( !RtlpHpLargeFree((__int64)a1, a2, v6) )
  {
    return v8;
  }
  return 1LL;
}
