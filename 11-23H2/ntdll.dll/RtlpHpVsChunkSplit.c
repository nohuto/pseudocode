/*
 * XREFs of RtlpHpVsChunkSplit
 * Callers:
 *     RtlpHpVsContextAllocateInternal
 *     RtlpHpVsContextGrowInPlace
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsFreeChunkRemove
 *     RtlpHpVsSubsegmentCleanup
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVsChunkSplit(
        __int64 SRWLock,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        __int64 a6)
{
  __int64 v7; // r12
  unsigned int v9; // r13d
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned int v15; // r13d
  unsigned int v16; // esi
  unsigned int v17; // r12d
  int v18; // r9d
  int v19; // eax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  __int64 v22; // rdi
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned int i; // r9d
  unsigned __int64 v26; // r10
  unsigned int v27; // r8d
  unsigned int v28; // edx
  __int64 v29; // r12
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // r8
  __int64 v32; // r12
  unsigned __int16 v33; // r10
  unsigned int v34; // r9d
  unsigned int v35; // r8d
  __int64 v36; // rcx
  unsigned int v37; // r10d
  unsigned int v38; // r9d
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rdx
  BOOLEAN v41; // al
  unsigned __int64 v43; // rax
  unsigned int v44; // edx
  unsigned int v45; // r9d
  unsigned __int64 v46; // r12
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // rcx
  int v52; // eax
  unsigned __int64 v53; // r8
  __int64 v54; // r12
  unsigned __int64 v55; // rax
  int v56; // [rsp+30h] [rbp-58h]
  unsigned __int64 v57; // [rsp+38h] [rbp-50h]
  unsigned __int64 v58; // [rsp+40h] [rbp-48h]
  __int64 v59; // [rsp+48h] [rbp-40h]
  unsigned int v60; // [rsp+90h] [rbp+8h]
  int v61; // [rsp+94h] [rbp+Ch]
  unsigned __int64 v62; // [rsp+98h] [rbp+10h]
  unsigned int v63; // [rsp+98h] [rbp+10h]
  unsigned int v64; // [rsp+98h] [rbp+10h]
  __int64 v65; // [rsp+A0h] [rbp+18h]
  unsigned int v66; // [rsp+A8h] [rbp+20h]
  unsigned int v67; // [rsp+A8h] [rbp+20h]
  int v68; // [rsp+A8h] [rbp+20h]

  v7 = a4;
  v9 = WORD1(RtlpHpHeapGlobals) ^ WORD1(a3) ^ *(unsigned __int16 *)(a3 + 2);
  RtlRbRemoveNode((PRTL_RB_TREE)(SRWLock + 16), (PRTL_BALANCED_NODE)(a3 + 8));
  v11 = 0;
  v66 = a3 - a2;
  v12 = (a3 - a2 + 4127) & 0xFFFFF000;
  v14 = ((a3 + 16 * (WORD1(RtlpHpHeapGlobals) ^ ((*(_DWORD *)a3 ^ (unsigned int)a3) >> 16)) - a2) & 0xFFFFF000) - v12;
  if ( v12 >= (((_DWORD)a3 + 16 * (WORD1(RtlpHpHeapGlobals) ^ ((*(_DWORD *)a3 ^ (unsigned int)a3) >> 16)) - (_DWORD)a2) & 0xFFFFF000) )
  {
    v14 = 0;
  }
  v13 = 16 * (((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a3 ^ (unsigned int)a3) >> 16);
  *(_QWORD *)(SRWLock + 56) -= (unsigned int)((v13 + (unsigned __int64)(a3 & 0xFFF) + 4095) >> 12)
                             + (v14 >> 12)
                             - (unsigned int)((unsigned __int64)(v13 + 4095) >> 12)
                             - (unsigned __int16)(RtlpHpHeapGlobals ^ *(_WORD *)a3 ^ a3);
  v15 = v9 - v7;
  if ( v15 && (*(_BYTE *)(SRWLock + 176) & 1) != 0 )
  {
    v51 = (((a3 + 16 * v7 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a3 + 16 * v7)) >> 4;
    v52 = 16 * v51;
    if ( (unsigned int)(16 * v51) >= 0x20 )
    {
      if ( (v52 & 0xFFFFFFC0) == 0 && v52 != 32 )
      {
        LODWORD(v7) = v7 + 1;
        --v15;
      }
    }
    else
    {
      LODWORD(v7) = v51 + v7;
      v15 -= v51;
    }
  }
  v16 = v7 + v15;
  if ( 16 * v15 >= 0x20 )
  {
    v16 = v7;
  }
  v17 = 0;
  if ( 16 * v15 >= 0x20 )
  {
    v17 = v15;
  }
  *(_BYTE *)(a3 + 6) = BYTE6(a3) ^ BYTE6(RtlpHpHeapGlobals) ^ ((v61 & 0xFF00FFFF | 0x10000) >> 16);
  v18 = (unsigned __int8)(RtlpHpHeapGlobals ^ (v66 >> 12) ^ a3);
  v19 = 16 * v16 + 32;
  *(_DWORD *)(a3 + 8) = v18;
  if ( !v17 )
  {
    v19 = 16 * v16;
  }
  v20 = (-1LL << (v66 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                         - (unsigned __int8)((unsigned __int64)(v19 + v66 - 1) >> 12)));
  v21 = (*(_QWORD *)(a2 + 16) ^ v20) & v20;
  v62 = v21;
  if ( v21 )
  {
    *(_DWORD *)(a3 + 8) = v18 | 0x200;
    if ( (a5 & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a6 + 8));
      v21 = v62;
      *(_QWORD *)(a6 + 8) = 0LL;
    }
    _BitScanForward64(&v48, v21);
    v57 = ((v21 - ((v21 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
        + (((v21 - ((v21 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL);
    _BitScanReverse64(&v49, v21);
    v58 = v48;
    LODWORD(v65) = v49;
    v68 = v49 - v48 + 1;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 24));
    if ( ((int (__fastcall *)(__int64, unsigned __int64, _QWORD))(SRWLock ^ RtlpHpHeapGlobals ^ *(_QWORD *)(SRWLock + 152)))(
           *(_QWORD *)(SRWLock + 128) ^ SRWLock,
           a2 + (unsigned int)((_DWORD)v58 << 12),
           (unsigned int)(v68 << 12)) < 0 )
    {
      v17 += v16;
      v16 = 0;
    }
    else
    {
      *(_QWORD *)(a2 + 16) |= ((1LL << v68) - 1) << v58;
      _InterlockedExchangeAdd64(
        (volatile signed __int64 *)(SRWLock + 48),
        (0x101010101010101LL * ((v57 + (v57 >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56);
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 24));
    if ( (a5 & 1) == 0 )
    {
      *(_OWORD *)a6 = 0LL;
      *(_QWORD *)(a6 + 16) = 0LL;
      *(_QWORD *)(a6 + 8) = SRWLock;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)SRWLock);
    }
    *(_DWORD *)(a3 + 8) &= ~0x200u;
  }
  *(_WORD *)(a3 + 2) = WORD1(RtlpHpHeapGlobals) ^ v16 ^ WORD1(a3);
  if ( v17 )
  {
    v22 = 16LL * v16 + a3;
    if ( v16 )
    {
      LOWORD(v23) = v16;
    }
    else
    {
      v23 = (RtlpHpHeapGlobals ^ *(_QWORD *)v22 ^ (unsigned __int64)v22) >> 32;
    }
    *(_QWORD *)v22 = RtlpHpHeapGlobals ^ v22 ^ ((v17 << 16) | (((unsigned __int16)v23 | 0x10000LL) << 32));
    *(_DWORD *)(v22 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v22 ^ ((unsigned int)(v22 - a2) >> 12));
    v24 = v22 + 16LL * v17;
    if ( v24 < a2 + 16 * (*(unsigned __int16 *)(a2 + 32) + 3LL) )
    {
      *(_WORD *)(v24 + 4) = WORD2(v24) ^ WORD2(RtlpHpHeapGlobals) ^ v17;
    }
    for ( i = 0; ; i = v67 )
    {
      v26 = a2 + 48;
      v60 = i;
      HIDWORD(v65) &= 0xFF00FFFF;
      v27 = (unsigned __int16)((RtlpHpHeapGlobals ^ *(_QWORD *)v22 ^ (unsigned __int64)v22) >> 32);
      v28 = ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v22 ^ (unsigned int)v22) >> 16;
      v65 ^= RtlpHpHeapGlobals ^ v22;
      v63 = v28;
      v67 = v28;
      *(_BYTE *)(v22 + 6) = BYTE6(v65);
      if ( v27 )
      {
        v59 = v22 - 16LL * v27;
        v29 = RtlpHpHeapGlobals ^ *(_QWORD *)v59 ^ v59;
        if ( (v29 & 0xFF000000000000LL) == 0 )
        {
          RtlpHpVsFreeChunkRemove((_RTL_RB_TREE *)SRWLock, a2, v22 - 16LL * v27);
          v26 = a2 + 48;
          v22 = v59;
          i = v60;
          v28 = WORD1(v29) + v67;
          v67 = v28;
        }
      }
      v30 = *(unsigned __int16 *)(a2 + 32);
      v31 = v22 + 16LL * v28;
      if ( v31 < v26 + 16 * v30 )
      {
        v32 = RtlpHpHeapGlobals ^ *(_QWORD *)v31 ^ v31;
        if ( (v32 & 0xFF000000000000LL) == 0 )
        {
          RtlpHpVsFreeChunkRemove((_RTL_RB_TREE *)SRWLock, a2, v31);
          v26 = a2 + 48;
          v30 = *(unsigned __int16 *)(a2 + 32);
          i = v60;
          v28 = WORD1(v32) + v67;
          v67 = v28;
        }
      }
      if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 )
      {
        v53 = v22 + 16LL * v28;
        if ( v53 < v26 + 16LL * (unsigned __int16)v30 )
        {
          v54 = RtlpHpHeapGlobals ^ *(_QWORD *)v53 ^ v53;
          if ( (v54 & 0xFF000000000000LL) == 0 )
          {
            RtlpHpVsFreeChunkRemove((_RTL_RB_TREE *)SRWLock, a2, v53);
            v26 = a2 + 48;
            i = v60;
            v28 = WORD1(v54) + v67;
            v67 = v28;
          }
        }
      }
      if ( v63 != v28 )
      {
        v30 = (v28 << 16) | (unsigned __int16)v56;
        v50 = v22 + 16LL * v28;
        v56 = RtlpHpHeapGlobals ^ v22 ^ ((v28 << 16) | (unsigned __int16)v56);
        *(_WORD *)(v22 + 2) = HIWORD(v56);
        if ( v50 < v26 + 16LL * *(unsigned __int16 *)(a2 + 32) )
        {
          v30 = (unsigned int)(unsigned __int16)(v28 ^ WORD2(v57)) ^ HIDWORD(v57);
          HIDWORD(v57) ^= (unsigned __int16)(v28 ^ WORD2(v57));
          v57 ^= RtlpHpHeapGlobals ^ v50;
          *(_WORD *)(v50 + 4) = WORD2(v57);
        }
      }
      if ( v28 == *(unsigned __int16 *)(a2 + 32) )
      {
        RtlpHpVsSubsegmentCleanup(SRWLock, a2);
        return v16;
      }
      if ( v28 <= i )
      {
        break;
      }
      v33 = WORD1(RtlpHpHeapGlobals);
      v30 = (unsigned int)v22;
      v34 = (v22 - a2 + 4127) & 0xFFFFF000;
      v35 = (v22 + 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v22) ^ *(unsigned __int16 *)(v22 + 2)) - a2) & 0xFFFFF000;
      if ( v34 >= v35 )
      {
        goto LABEL_29;
      }
      v44 = v35 - v34;
      v45 = v34 >> 12;
      v30 = (unsigned __int8)v45;
      v46 = *(_QWORD *)(a2 + 16) & (-1LL << v45) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                            - (unsigned __int8)((unsigned __int64)(v35 - 1) >> 12)));
      if ( v44 < 0x1000 )
      {
        goto LABEL_29;
      }
      if ( !v46 )
      {
        goto LABEL_29;
      }
      v30 = (0x101010101010101LL
           * ((((v46 - ((v46 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
             + (((v46 - ((v46 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
             + ((((v46 - ((v46 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
               + (((v46 - ((v46 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
      v64 = v30;
      if ( *(__int16 *)(a2 + 34) < 0 )
      {
        goto LABEL_29;
      }
      if ( (*(_BYTE *)(SRWLock + 176) & 2) == 0 )
      {
        v47 = *(_QWORD *)(SRWLock + 48) >> 7;
        if ( v47 <= 8 )
        {
          v47 = 8LL;
        }
        if ( *(_QWORD *)(SRWLock + 56) + (unsigned __int64)(unsigned int)v30 <= v47 )
        {
          goto LABEL_29;
        }
      }
      HIDWORD(v58) = HIDWORD(v58) & 0xFF00FFFF | 0x10000;
      v58 ^= RtlpHpHeapGlobals ^ v22;
      *(_BYTE *)(v22 + 6) = BYTE6(v58);
      *(_DWORD *)(v22 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v22 ^ ((unsigned int)(v22 - a2) >> 12)) | 0x200;
      if ( (a5 & 1) != 0 )
      {
        RtlpHpVsSubsegmentCommitPages(SRWLock, (_RTL_SRWLOCK *)a2, v46, v30, 0);
      }
      else
      {
        RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a6 + 8));
        *(_QWORD *)(a6 + 8) = 0LL;
        RtlpHpVsSubsegmentCommitPages(SRWLock, (_RTL_SRWLOCK *)a2, v46, v64, 0);
        *(_OWORD *)a6 = 0LL;
        *(_QWORD *)(a6 + 16) = 0LL;
        *(_QWORD *)(a6 + 8) = SRWLock;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)SRWLock);
      }
      *(_DWORD *)(v22 + 8) &= ~0x200u;
    }
    v33 = WORD1(RtlpHpHeapGlobals);
LABEL_29:
    if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 && ((v22 + 32) & 0xFFF) != 0 )
    {
      v55 = RtlpHpVsChunkAlignSplit(v30, a2, v22);
      if ( v55 )
      {
        RtlpHpVsFreeChunkInsert(SRWLock, a2, v55);
      }
      v33 = WORD1(RtlpHpHeapGlobals);
    }
    v36 = 16 * (v33 ^ ((*(_DWORD *)v22 ^ (unsigned int)v22) >> 16));
    v37 = (v22 - a2 + 4127) & 0xFFFFF000;
    v38 = (v22 + 16 * (WORD1(RtlpHpHeapGlobals) ^ ((*(_DWORD *)v22 ^ (unsigned int)v22) >> 16)) - a2) & 0xFFFFF000;
    if ( v37 < v38 )
    {
      v11 = v38 - v37;
      v39 = *(_QWORD *)(a2 + 16) & (-1LL << (v37 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                    - (unsigned __int8)((unsigned __int64)(v38 - 1) >> 12)));
    }
    else
    {
      v39 = 0LL;
    }
    *(_QWORD *)(SRWLock + 56) += (unsigned int)((0x101010101010101LL
                                               * ((((v39 - ((v39 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                                 + (((v39 - ((v39 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                                                 + ((((v39 - ((v39 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                                   + (((v39 - ((v39 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24;
    *(_WORD *)v22 = RtlpHpHeapGlobals ^ v22 ^ (((v36 + (unsigned __int64)(v22 & 0xFFF) + 4095) >> 12)
                                             - ((unsigned __int64)(v36 + 4095) >> 12)
                                             + (v11 >> 12)
                                             - ((0x101010101010101LL
                                               * ((((v39 - ((v39 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                                 + (((v39 - ((v39 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                                                 + ((((v39 - ((v39 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                                   + (((v39 - ((v39 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56));
    v40 = *(_QWORD *)(SRWLock + 16);
    if ( (*(_QWORD *)(SRWLock + 24) & 1) != 0 )
    {
      if ( !v40 )
      {
LABEL_34:
        v41 = 0;
        goto LABEL_35;
      }
      v40 ^= SRWLock + 16;
    }
    v41 = 0;
    if ( v40 )
    {
      while ( 1 )
      {
        if ( ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v22 ^ (unsigned int)v22) >= ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)(v40 - 8) ^ ((_DWORD)v40 - 8)) )
        {
          v43 = *(_QWORD *)(v40 + 8);
          if ( (*(_QWORD *)(SRWLock + 24) & 1) != 0 )
          {
            if ( !v43 )
            {
              goto LABEL_49;
            }
            v43 ^= v40;
          }
          if ( !v43 )
          {
LABEL_49:
            v41 = 1;
            break;
          }
        }
        else
        {
          v43 = *(_QWORD *)v40;
          if ( (*(_QWORD *)(SRWLock + 24) & 1) != 0 )
          {
            if ( !v43 )
            {
              goto LABEL_34;
            }
            v43 ^= v40;
          }
          if ( !v43 )
          {
            goto LABEL_34;
          }
        }
        v40 = v43;
      }
    }
LABEL_35:
    RtlRbInsertNodeEx((PRTL_RB_TREE)(SRWLock + 16), (PRTL_BALANCED_NODE)v40, v41, (PRTL_BALANCED_NODE)(v22 + 8));
  }
  return v16;
}
