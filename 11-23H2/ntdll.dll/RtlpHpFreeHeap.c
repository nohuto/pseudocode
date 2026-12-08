/*
 * XREFs of RtlpHpFreeHeap
 * Callers:
 *     RtlpAllocateHeapInternal
 *     RtlpHpAllocateHeap
 *     RtlpHpMetadataFree
 *     RtlpHpReallocMove
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlCSparseBitmapBitmaskRead
 *     RtlGetCurrentServiceSessionId
 *     RtlpCallInterceptRoutine
 *     RtlpHpExtrasGet
 *     RtlpHpLargeFree
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpSegGetDescriptorValidateSafe
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpSizeHeap
 *     RtlpHpSizeHeapInternal
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsChunkCoalesce
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsSubsegmentCleanup
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlpHpVsSubsegmentFree
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlRbInsertNodeEx
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpFreeHeap(_DWORD *a1, unsigned __int64 a2, int a3, __int64 *a4, __int64 a5)
{
  int v5; // ebx
  unsigned __int64 v6; // r14
  int v7; // edx
  int v8; // r10d
  int v11; // ecx
  _WORD *v12; // r12
  int v13; // esi
  unsigned __int64 v14; // r13
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // r8
  unsigned __int64 DescriptorValidateSafe; // rax
  char v19; // cl
  unsigned __int64 v20; // rdx
  char v21; // cl
  unsigned __int64 v22; // r10
  unsigned int v23; // esi
  _DWORD *SharedData; // rcx
  _BYTE *v25; // rcx
  __int64 v27; // r11
  __int64 v28; // r12
  int v29; // ecx
  __int64 v30; // rax
  unsigned int v31; // r13d
  _QWORD *v32; // r12
  _RTL_SRWLOCK *v33; // rax
  _QWORD *v34; // r14
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // r13
  unsigned __int64 v37; // rcx
  int v38; // ecx
  unsigned __int64 v39; // r13
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rcx
  __int64 v42; // r12
  unsigned __int16 v43; // r11
  unsigned int v44; // r10d
  unsigned int v45; // r8d
  unsigned int v46; // r9d
  unsigned int v47; // r8d
  unsigned int v48; // edx
  unsigned int v49; // r9d
  unsigned __int64 v50; // r12
  PRTL_SRWLOCK v51; // rdx
  __int64 v52; // rcx
  unsigned int v53; // r10d
  unsigned int v54; // r9d
  unsigned int v55; // r8d
  unsigned __int64 v56; // rdx
  unsigned __int64 v57; // rax
  _RTL_RB_TREE *v58; // r11
  __int64 v59; // rax
  unsigned __int64 Value; // rcx
  unsigned __int64 Root; // rdx
  BOOLEAN v62; // al
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // r8
  __int64 v66; // rcx
  int v67; // r10d
  __int64 v68; // rax
  BOOL v69; // r15d
  _BYTE *v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r9
  signed __int64 v73; // rax
  signed __int64 v74; // rcx
  _BYTE *v75; // rcx
  __int16 v76; // ax
  char v77; // al
  __int64 v78; // r10
  unsigned __int64 v79; // rdx
  int v80; // edx
  unsigned __int64 v81; // rdx
  __int64 v82; // r9
  unsigned __int64 v83; // r8
  int v84; // ecx
  __int128 *v85; // rcx
  unsigned __int64 v86; // rcx
  int v87; // ecx
  unsigned __int64 v88; // rax
  unsigned int v89; // [rsp+30h] [rbp-78h]
  PRTL_SRWLOCK v90; // [rsp+38h] [rbp-70h]
  _RTL_SRWLOCK *SRWLock; // [rsp+40h] [rbp-68h]
  unsigned __int64 v92; // [rsp+48h] [rbp-60h]
  __int64 v93; // [rsp+50h] [rbp-58h]
  __int64 v94; // [rsp+58h] [rbp-50h]
  unsigned int v95; // [rsp+60h] [rbp-48h]
  unsigned int v97; // [rsp+C0h] [rbp+18h] BYREF

  v5 = 0;
  v6 = a2;
  v7 = a1[55];
  v8 = a3 | a1[5] & 0x11000001;
  v11 = 0;
  if ( v7 )
  {
    LOBYTE(v11) = v7 == LODWORD(NtCurrentTeb()->ClientId.UniqueThread);
  }
  v12 = (_WORD *)a5;
  v13 = v8 | 1;
  v14 = 0LL;
  if ( !v11 )
  {
    v13 = v8;
  }
  if ( a5 )
  {
    v14 = RtlpHpExtrasGet((__int64)a1, v6, v13, a4);
    if ( v14 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v76 = 0;
    }
    else
    {
      v76 = *(_WORD *)v14;
    }
    *v12 = v76;
  }
  else if ( a4 )
  {
    *a4 = RtlpHpSizeHeapInternal((__int64)a1, v6, v13, 0LL);
  }
  if ( (v13 & 0x1000000) == 0 )
  {
    if ( a1[6] )
    {
      if ( (v14 || (v14 = RtlpHpExtrasGet((__int64)a1, v6, v13, a4)) != 0) && v14 != -1LL )
      {
        v77 = *(_BYTE *)(v14 + 2);
        if ( (v77 & 0xF) != 0 && (int)RtlpCallInterceptRoutine(v77 & 0xF, a1, v6, 3, v14 + 16) < 0 )
        {
          return 0LL;
        }
      }
    }
  }
  if ( (a1[5] & 0x10000000) != 0 && RtlpHpSizeHeap((__int64)a1, v6, v13) == -1 )
  {
    RtlpLogHeapFailure(9, (__int64)a1, v6, 0LL, 0LL, 0LL);
    return 0LL;
  }
  if ( (_WORD)v6 )
  {
    v15 = 0;
  }
  else
  {
    v68 = RtlCSparseBitmapBitmaskRead((__int64)BaseAddress, 2 * ((v6 - qword_180188A88) >> 20));
    if ( !v68 || (v15 = v68 - 1, v15 == 2) )
    {
      v69 = RtlpHpLargeFree((__int64)a1, v6, v13) != 0;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v70 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v70 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v70 && (NtCurrentPeb()->TracingFlags & 1) != 0 && v69 )
      {
        RtlpLogHeapFreeEvent((__int64)a1, v6, 3);
      }
      return v69;
    }
  }
  v16 = (__int64)&a1[48 * v15 + 80];
  if ( (RtlpHpAppCompatFlags & 1) != 0 )
  {
    DescriptorValidateSafe = RtlpHpSegGetDescriptorValidateSafe(v16, v6);
    v17 = RtlpHpHeapGlobals;
  }
  else
  {
    v17 = RtlpHpHeapGlobals;
    if ( (v16 ^ RtlpHpHeapGlobals ^ *(_QWORD *)((*(_QWORD *)v16 & v6) + 0x10) ^ *(_QWORD *)v16 & v6) == 0xA2E64EADA2E64EADuLL )
    {
      DescriptorValidateSafe = (*(_QWORD *)v16 & v6)
                             + 32
                             * ((unsigned __int64)((unsigned int)v6 - (*(_DWORD *)v16 & (unsigned int)v6)) >> *(_BYTE *)(v16 + 8));
    }
    else
    {
      DescriptorValidateSafe = 0LL;
    }
  }
  if ( !DescriptorValidateSafe )
  {
    goto LABEL_174;
  }
  v19 = *(_BYTE *)(DescriptorValidateSafe + 24);
  if ( (v19 & 1) == 0 )
  {
    goto LABEL_174;
  }
  if ( (v19 & 2) == 0 )
  {
    v20 = -32LL * *(unsigned __int8 *)(DescriptorValidateSafe + 31) + DescriptorValidateSafe;
    v21 = *(_BYTE *)(v20 + 24);
    if ( (v21 & 3) == 3 && (v21 & 0xCu) >= 8 )
    {
      DescriptorValidateSafe += -32LL * *(unsigned __int8 *)(DescriptorValidateSafe + 31);
      if ( v20 )
      {
        goto LABEL_22;
      }
    }
LABEL_174:
    RtlpLogHeapFailure(9, *(_QWORD *)(v16 + 56), v6, 0LL, 0LL, 0LL);
    return 0;
  }
  if ( (v19 & 0xCu) < 8 && (((1 << *(_BYTE *)(v16 + 8)) - 1) & v6) != 0 )
  {
    goto LABEL_174;
  }
LABEL_22:
  v22 = (DescriptorValidateSafe & *(_QWORD *)v16)
      + ((__int64)(DescriptorValidateSafe - (DescriptorValidateSafe & *(_QWORD *)v16)) >> 5 << *(_BYTE *)(v16 + 8));
  if ( v6 <= v22 )
  {
    RtlpHpSegPageRangeShrink(v16, DescriptorValidateSafe, 0, v13);
    v23 = 1;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v75 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v75 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v75 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapFreeEvent(*(_QWORD *)(v16 + 56), v6, 3);
    }
    return v23;
  }
  if ( (*(_BYTE *)(DescriptorValidateSafe + 24) & 0xC) == 8 )
  {
    v23 = RtlpHpLfhSubsegmentFreeBlock(*(_QWORD *)(v16 + 24), v22, v6, v13);
    goto LABEL_25;
  }
  v27 = *(_QWORD *)(v16 + 32);
  v28 = v6 - 16;
  v90 = (PRTL_SRWLOCK)v27;
  v29 = *(_DWORD *)(v27 + 176);
  if ( (v29 & 1) != 0 && (v6 & 0xFFF) == 0 )
  {
    v28 = v6 - 32;
  }
  if ( !v22 )
  {
    v78 = v28;
    v79 = (v17 ^ *(_QWORD *)v28 ^ (unsigned __int64)v28) >> 32;
    if ( (v79 & 0xFF0000) != 0 )
    {
      v80 = (unsigned __int8)(v17 ^ *(_BYTE *)(v28 + 8) ^ v28);
LABEL_147:
      v22 = (v78 - (unsigned int)(v80 << 12)) & 0xFFFFFFFFFFFFF000uLL;
      goto LABEL_35;
    }
    if ( (_WORD)v79 )
    {
      v78 = v28 - 16LL * (unsigned __int16)v79;
      v81 = (v17 ^ *(_QWORD *)v78 ^ (unsigned __int64)v78) >> 32;
      if ( (v81 & 0xFF0000) != 0 )
      {
        v80 = (unsigned __int8)(v17 ^ *(_BYTE *)(v78 + 8) ^ v78);
        goto LABEL_147;
      }
      if ( (_WORD)v81 )
      {
        v78 -= 16LL * (unsigned __int16)v81;
        v80 = (unsigned __int8)(v17 ^ *(_BYTE *)(v78 + 8) ^ v78);
        goto LABEL_147;
      }
    }
    v80 = 0;
    goto LABEL_147;
  }
LABEL_35:
  if ( (((unsigned __int16)(*(_WORD *)(v22 + 32) ^ *(_WORD *)(v22 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
  {
    v82 = 0LL;
    v83 = v22;
    v84 = 18;
LABEL_167:
    RtlpLogHeapFailure(v84, *(_QWORD *)(v27 + 128) ^ v27, v83, v82, 0LL, 0LL);
    v23 = 0;
    v5 = 1;
    goto LABEL_25;
  }
  if ( ((v17 ^ v28 ^ *(_QWORD *)v28) & 0xFF000000000000LL) == 0 )
  {
    v82 = v28;
    v83 = v6;
    v84 = 8;
    goto LABEL_167;
  }
  v30 = 0LL;
  v31 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)*(_QWORD *)v28 ^ (unsigned int)v28) >> 16)) - 16;
  v89 = v31;
  if ( (v29 & 4) != 0 && v31 < 0x1000 )
  {
    v85 = (__int128 *)(v27 + 64);
    if ( *(_WORD *)(v27 + 64) < 0x20u )
    {
      RtlpInterlockedPushEntrySList(v85, (_QWORD *)(v28 + 16));
      goto LABEL_102;
    }
    LOBYTE(v30) = RtlpInterlockedFlushSList(v85);
    v27 = (__int64)v90;
  }
  v32 = (_QWORD *)(v28 + 16);
  *v32 = v30;
  if ( (v13 & 1) != 0 )
  {
    v33 = (_RTL_SRWLOCK *)a5;
    SRWLock = (_RTL_SRWLOCK *)a5;
  }
  else
  {
    SRWLock = (_RTL_SRWLOCK *)v27;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v27);
    v27 = (__int64)v90;
    v33 = SRWLock;
  }
  if ( !v32 )
  {
    goto LABEL_100;
  }
  v34 = v32;
  do
  {
    v35 = (unsigned __int64)(v34 - 2);
    v34 = (_QWORD *)*v34;
    v36 = v35;
    v37 = (RtlpHpHeapGlobals ^ *(_QWORD *)v35 ^ v35) >> 32;
    if ( ((RtlpHpHeapGlobals ^ *(_QWORD *)v35 ^ v35) & 0xFF000000000000LL) != 0 )
    {
      v38 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v35 + 8) ^ v35);
      goto LABEL_44;
    }
    if ( !(_WORD)v37 )
    {
      goto LABEL_158;
    }
    v36 = v35 - 16LL * (unsigned __int16)v37;
    v86 = (RtlpHpHeapGlobals ^ *(_QWORD *)v36 ^ v36) >> 32;
    if ( (v86 & 0xFF0000) != 0 )
    {
      v38 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v36 + 8) ^ v36);
      goto LABEL_44;
    }
    if ( (_WORD)v86 )
    {
      v36 -= 16LL * (unsigned __int16)v86;
      v38 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v36 + 8) ^ v36);
    }
    else
    {
LABEL_158:
      v38 = 0;
    }
LABEL_44:
    v39 = (v36 - (unsigned int)(v38 << 12)) & 0xFFFFFFFFFFFFF000uLL;
    if ( (((unsigned __int16)(*(_WORD *)(v39 + 32) ^ *(_WORD *)(v39 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
    {
      v35 = v39;
      v87 = 18;
      goto LABEL_165;
    }
    if ( ((RtlpHpHeapGlobals ^ *(_QWORD *)v35 ^ v35) & 0xFF000000000000LL) == 0 )
    {
      v87 = 8;
LABEL_165:
      RtlpLogHeapFailure(v87, *(_QWORD *)(v27 + 128) ^ v27, v35, 0LL, 0LL, 0LL);
LABEL_73:
      v27 = (__int64)v90;
LABEL_97:
      v33 = SRWLock;
      continue;
    }
    LODWORD(a5) = 0;
    while ( 1 )
    {
      v40 = RtlpHpVsChunkCoalesce((_RTL_RB_TREE *)v27, v39, v35, &v97);
      v41 = v97;
      v42 = v40;
      v92 = v40;
      if ( v97 == *(unsigned __int16 *)(v39 + 32) )
      {
        break;
      }
      if ( v97 <= (unsigned int)a5 )
      {
        v43 = WORD1(RtlpHpHeapGlobals);
LABEL_52:
        v51 = v90;
LABEL_53:
        if ( (*(_BYTE *)&v51[22].0 & 1) != 0 && ((v42 + 32) & 0xFFF) != 0 )
        {
          v88 = RtlpHpVsChunkAlignSplit(v41, v39, v42);
          if ( v88 )
          {
            RtlpHpVsFreeChunkInsert((__int64)v90, v39, v88);
          }
          v43 = WORD1(RtlpHpHeapGlobals);
        }
        v52 = 16 * (v43 ^ ((*(_DWORD *)v42 ^ (unsigned int)v42) >> 16));
        v53 = (v42 - v39 + 4127) & 0xFFFFF000;
        v54 = (v42 + 16 * (WORD1(RtlpHpHeapGlobals) ^ ((*(_DWORD *)v42 ^ (unsigned int)v42) >> 16)) - v39) & 0xFFFFF000;
        if ( v53 < v54 )
        {
          v55 = v54 - v53;
          v56 = *(_QWORD *)(v39 + 16) & (-1LL << (v53 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                         - (unsigned __int8)((unsigned __int64)(v54 - 1) >> 12)));
        }
        else
        {
          v55 = 0;
          v56 = 0LL;
        }
        v57 = ((v56 - ((v56 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
            + (((v56 - ((v56 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL);
        v90[7].Value += (unsigned int)((0x101010101010101LL * ((v57 + (v57 >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24;
        v58 = (_RTL_RB_TREE *)&v90[2];
        LODWORD(v93) = (unsigned __int16)(v93 ^ (((v52 + (unsigned __int64)(v42 & 0xFFF) + 4095) >> 12)
                                               - ((unsigned __int64)(v52 + 4095) >> 12)
                                               + (v55 >> 12)
                                               - ((0x101010101010101LL * ((v57 + (v57 >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56))) ^ (unsigned int)v93;
        v59 = RtlpHpHeapGlobals ^ v42 ^ v93;
        *(_WORD *)v42 = v59;
        Value = v90[3].Value;
        v93 = v59;
        if ( (Value & 1) == 0 )
        {
          Root = (unsigned __int64)v58->Root;
          goto LABEL_58;
        }
        if ( v58->Root )
        {
          Root = (unsigned __int64)v58->Root ^ (unsigned __int64)v58;
LABEL_58:
          v62 = 0;
          if ( !Root )
          {
            goto LABEL_72;
          }
          while ( 1 )
          {
            if ( (*(_DWORD *)v42 ^ (unsigned int)RtlpHpHeapGlobals ^ (unsigned int)v42) >= (*(_DWORD *)(Root - 8) ^ (unsigned int)RtlpHpHeapGlobals ^ ((_DWORD)Root - 8)) )
            {
              v63 = *(_QWORD *)(Root + 8);
              if ( (Value & 1) != 0 )
              {
                if ( !v63 )
                {
                  goto LABEL_69;
                }
                v63 ^= Root;
              }
              if ( !v63 )
              {
LABEL_69:
                v62 = 1;
                goto LABEL_72;
              }
            }
            else
            {
              v63 = *(_QWORD *)Root;
              if ( (Value & 1) != 0 )
              {
                if ( !v63 )
                {
                  goto LABEL_71;
                }
                v63 ^= Root;
              }
              if ( !v63 )
              {
                goto LABEL_71;
              }
            }
            Root = v63;
          }
        }
        Root = 0LL;
LABEL_71:
        v62 = 0;
LABEL_72:
        RtlRbInsertNodeEx(v58, (PRTL_BALANCED_NODE)Root, v62, (PRTL_BALANCED_NODE)(v42 + 8));
        goto LABEL_73;
      }
      v43 = WORD1(RtlpHpHeapGlobals);
      v44 = v40 - v39;
      v41 = (unsigned int)v40;
      v45 = WORD1(RtlpHpHeapGlobals) ^ WORD1(v40) ^ *(unsigned __int16 *)(v40 + 2);
      a5 = (unsigned int)v40;
      v46 = (v40 - v39 + 4127) & 0xFFFFF000;
      v47 = (v40 + 16 * v45 - v39) & 0xFFFFF000;
      if ( v46 >= v47 )
      {
        goto LABEL_52;
      }
      v48 = v47 - v46;
      v49 = v46 >> 12;
      v41 = (unsigned __int8)v49;
      v50 = *(_QWORD *)(v39 + 16) & (-1LL << v49) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                             - (unsigned __int8)((unsigned __int64)(v47 - 1) >> 12)));
      if ( v48 < 0x1000
        || !v50
        || (v64 = v50 - ((v50 >> 1) & 0x5555555555555555LL),
            v41 = v64 & 0x3333333333333333LL,
            v65 = (0x101010101010101LL
                 * (((v64 & 0x3333333333333333LL)
                   + ((v64 >> 2) & 0x3333333333333333LL)
                   + (((v64 & 0x3333333333333333LL) + ((v64 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56,
            v95 = v65,
            *(__int16 *)(v39 + 34) < 0) )
      {
        v42 = v92;
        goto LABEL_52;
      }
      v66 = (__int64)v90;
      if ( (*(_BYTE *)&v90[22].0 & 2) == 0 )
      {
        v51 = v90;
        v41 = v90[6].Value >> 7;
        if ( v41 <= 8 )
        {
          v41 = 8LL;
        }
        if ( v90[7].Value + (unsigned int)v65 <= v41 )
        {
          v42 = v92;
          goto LABEL_53;
        }
        v66 = (__int64)v90;
      }
      v67 = a5 ^ (v44 >> 12);
      HIDWORD(v94) = HIDWORD(v94) & 0xFF00FFFF | 0x10000;
      v94 ^= RtlpHpHeapGlobals ^ v92;
      *(_BYTE *)(v92 + 6) = BYTE6(v94);
      *(_DWORD *)(v92 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v67) | 0x200;
      if ( (v13 & 1) != 0 )
      {
        RtlpHpVsSubsegmentCommitPages(v66, (_RTL_SRWLOCK *)v39, v50, v65, 0);
      }
      else
      {
        RtlReleaseSRWLockExclusive(SRWLock);
        RtlpHpVsSubsegmentCommitPages((__int64)v90, (_RTL_SRWLOCK *)v39, v50, v95, 0);
        SRWLock = v90;
        RtlAcquireSRWLockExclusive(v90);
      }
      v35 = v92;
      v27 = (__int64)v90;
      LODWORD(a5) = v97;
      *(_DWORD *)(v92 + 8) &= ~0x200u;
    }
    RtlpHpVsSubsegmentCleanup((__int64)v90, v39);
    if ( !v39 )
    {
      goto LABEL_97;
    }
    if ( (v13 & 1) != 0 )
    {
      RtlpHpVsSubsegmentFree(v27, v39, v13);
      v33 = SRWLock;
      v27 = (__int64)v90;
    }
    else
    {
      RtlReleaseSRWLockExclusive(SRWLock);
      RtlpHpVsSubsegmentFree((__int64)v90, v39, v13);
      SRWLock = v90;
      RtlAcquireSRWLockExclusive(v90);
      v27 = (__int64)v90;
      v33 = v90;
    }
  }
  while ( v34 );
  v6 = a2;
  v31 = v89;
LABEL_100:
  if ( (v13 & 1) == 0 )
  {
    RtlReleaseSRWLockExclusive(v33);
  }
LABEL_102:
  v23 = 1;
  v71 = *(_QWORD *)(v16 + 24);
  v5 = 1;
  if ( v31 <= (unsigned int)*(unsigned __int16 *)(v71 + 60) - 16 )
  {
    v72 = 8LL * RtlpLfhBucketIndexMap[(unsigned __int64)(v31 + 15) >> 4] + 128;
    if ( (*(_QWORD *)(v72 + v71) & 1) != 0 )
    {
      do
      {
        a5 = *(_QWORD *)(v72 + v71);
        v73 = a5;
        v74 = a5;
        if ( (a5 & 1) == 0 )
        {
          break;
        }
        if ( WORD1(a5) > 1u )
        {
          --WORD1(a5);
          v74 = a5;
        }
      }
      while ( v73 != _InterlockedCompareExchange64((volatile signed __int64 *)(v72 + v71), v74, v73) );
    }
  }
LABEL_25:
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v25 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v25 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v25 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    if ( v23 )
    {
      RtlpLogHeapFreeEvent(*(_QWORD *)(v16 + 56), v6, v5 + 2);
    }
  }
  return v23;
}
