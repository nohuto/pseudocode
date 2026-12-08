/*
 * XREFs of RtlpHpVsContextFree
 * Callers:
 *     RtlpFreeHeapInternal
 *     RtlpHpSegFree
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsChunkCoalesce
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsSubsegmentCleanup
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlpHpVsSubsegmentFree
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     RtlRbInsertNodeEx
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVsContextFree(
        __int64 SRWLock,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v5; // r10d
  unsigned __int64 v6; // rbx
  char v7; // di
  unsigned int v9; // edx
  __int64 v10; // rax
  int v11; // r12d
  _QWORD *v12; // r15
  _RTL_SRWLOCK *v13; // rdi
  __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  int v19; // edx
  unsigned __int64 v20; // rbx
  unsigned int i; // r14d
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  unsigned int v24; // edi
  unsigned __int16 v25; // r9
  unsigned int v26; // r11d
  unsigned int v27; // r8d
  unsigned int v28; // r10d
  __int64 v29; // rcx
  unsigned int v30; // r10d
  unsigned int v31; // r8d
  unsigned int v32; // r9d
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // r9
  __int64 v37; // rdx
  BOOLEAN v38; // al
  int v39; // r9d
  unsigned __int64 v40; // rax
  __int64 v42; // rax
  unsigned int v43; // edx
  unsigned int v44; // r10d
  unsigned __int64 v45; // r14
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // r12
  unsigned __int64 v48; // rdx
  int v49; // r9^4
  int v50; // ecx
  __int64 v51; // rcx
  unsigned __int64 v52; // r9
  __int64 v53; // r9
  int v54; // ecx
  __int128 *v55; // rcx
  unsigned __int64 v56; // rdx
  unsigned __int64 v57; // rax
  __int64 v58; // [rsp+30h] [rbp-58h]
  __int64 v59; // [rsp+40h] [rbp-48h]
  _RTL_SRWLOCK *v60; // [rsp+90h] [rbp+8h]
  unsigned int v61; // [rsp+98h] [rbp+10h] BYREF
  PRTL_SRWLOCK SRWLocka; // [rsp+A0h] [rbp+18h]
  unsigned int v63; // [rsp+A8h] [rbp+20h]

  v63 = a4;
  v5 = *(_DWORD *)(SRWLock + 176);
  v6 = a3 - 16;
  v7 = a4;
  if ( (v5 & 1) != 0 && (a3 & 0xFFF) == 0 )
  {
    v6 = a3 - 32;
  }
  if ( !a2 )
  {
    v48 = v6;
    v49 = HIDWORD(v6) ^ (((unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v6) >> 32);
    if ( (v49 & 0xFF0000) != 0 )
    {
      v50 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v6 + 8) ^ v6);
LABEL_69:
      a2 = (v48 - (unsigned int)(v50 << 12)) & 0xFFFFFFFFFFFFF000uLL;
      goto LABEL_3;
    }
    if ( (_WORD)v49 )
    {
      v48 = v6 - 16LL * (unsigned __int16)v49;
      v51 = RtlpHpHeapGlobals ^ *(_QWORD *)v48;
      if ( ((HIDWORD(v48) ^ HIDWORD(v51)) & 0xFF0000) != 0 )
      {
        v50 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v48 + 8) ^ v48);
        goto LABEL_69;
      }
      v52 = (v51 ^ v48) >> 32;
      if ( (_WORD)v52 )
      {
        v48 -= 16LL * (unsigned __int16)v52;
        v50 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v48 + 8) ^ v48);
        goto LABEL_69;
      }
    }
    v50 = 0;
    goto LABEL_69;
  }
LABEL_3:
  if ( (((unsigned __int16)(*(_WORD *)(a2 + 32) ^ *(_WORD *)(a2 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
  {
    v53 = 0LL;
    a3 = a2;
    v54 = 18;
LABEL_90:
    RtlpLogHeapFailure(v54, *(_QWORD *)(SRWLock + 128) ^ SRWLock, a3, v53, 0LL, 0LL);
    return 0LL;
  }
  if ( ((v6 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v6) & 0xFF000000000000LL) == 0 )
  {
    v53 = v6;
    v54 = 8;
    goto LABEL_90;
  }
  v9 = 16 * ((((unsigned int)v6 ^ (unsigned int)*(_QWORD *)v6) >> 16) ^ WORD1(RtlpHpHeapGlobals)) - 16;
  *a5 = v9;
  v10 = 0LL;
  if ( (v5 & 4) != 0 && v9 < 0x1000 )
  {
    v55 = (__int128 *)(SRWLock + 64);
    if ( *(_WORD *)(SRWLock + 64) < 0x20u )
    {
      RtlpInterlockedPushEntrySList(v55, (_QWORD *)(v6 + 16));
      return 1LL;
    }
    LOBYTE(v10) = RtlpInterlockedFlushSList(v55);
  }
  v11 = v7 & 1;
  v12 = (_QWORD *)(v6 + 16);
  LODWORD(v60) = v11;
  *(_QWORD *)(v6 + 16) = v10;
  if ( (v7 & 1) != 0 )
  {
    v13 = v60;
    SRWLocka = v60;
  }
  else
  {
    SRWLocka = (PRTL_SRWLOCK)SRWLock;
    v13 = (_RTL_SRWLOCK *)SRWLock;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)SRWLock);
  }
  if ( v6 != -16LL )
  {
    do
    {
      v14 = *(v12 - 2);
      v15 = (unsigned __int64)(v12 - 2);
      v16 = (unsigned __int64)(v12 - 2);
      v12 = (_QWORD *)*v12;
      v17 = v15;
      v18 = (RtlpHpHeapGlobals ^ v14 ^ v16) >> 32;
      if ( (v18 & 0xFF0000) != 0 )
      {
        v19 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v15 + 8) ^ v15);
      }
      else
      {
        if ( !(_WORD)v18 )
        {
          goto LABEL_80;
        }
        v17 = v15 - 16LL * (unsigned __int16)v18;
        v56 = (*(_QWORD *)v17 ^ RtlpHpHeapGlobals ^ v17) >> 32;
        if ( (v56 & 0xFF0000) != 0 )
        {
          v19 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v17 + 8) ^ v17);
        }
        else
        {
          if ( !(_WORD)v56 )
          {
LABEL_80:
            v19 = 0;
            goto LABEL_11;
          }
          v17 -= 16LL * (unsigned __int16)v56;
          v19 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v17 + 8) ^ v17);
        }
      }
LABEL_11:
      v20 = (v17 - (unsigned int)(v19 << 12)) & 0xFFFFFFFFFFFFF000uLL;
      if ( (((unsigned __int16)(*(_WORD *)(v20 + 32) ^ *(_WORD *)(v20 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
      {
        RtlpLogHeapFailure(18, *(_QWORD *)(SRWLock + 128) ^ SRWLock, v20, 0LL, 0LL, 0LL);
      }
      else if ( ((RtlpHpHeapGlobals ^ v15 ^ v14) & 0xFF000000000000LL) != 0 )
      {
        for ( i = 0; ; i = v24 )
        {
          v22 = RtlpHpVsChunkCoalesce((_RTL_RB_TREE *)SRWLock, v20, v15, &v61);
          v24 = v61;
          v15 = v22;
          if ( v61 == *(unsigned __int16 *)(v20 + 32) )
          {
            break;
          }
          v25 = WORD1(RtlpHpHeapGlobals);
          if ( v61 <= i )
          {
            goto LABEL_83;
          }
          v26 = v22 - v20;
          v27 = (v22 + 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v22) ^ *(unsigned __int16 *)(v22 + 2)) - v20) & 0xFFFFF000;
          v28 = (v22 - v20 + 4127) & 0xFFFFF000;
          if ( v28 >= v27 )
          {
            goto LABEL_83;
          }
          v43 = v27 - v28;
          v44 = v28 >> 12;
          v23 = (unsigned __int8)v44;
          v45 = *(_QWORD *)(v20 + 16) & (-1LL << v44) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                 - (unsigned __int8)((unsigned __int64)(v27 - 1) >> 12)));
          if ( v43 < 0x1000 )
          {
            goto LABEL_83;
          }
          if ( !v45 )
          {
            goto LABEL_83;
          }
          v46 = v45 - ((v45 >> 1) & 0x5555555555555555LL);
          v23 = v46 & 0x3333333333333333LL;
          v47 = (0x101010101010101LL
               * (((v46 & 0x3333333333333333LL)
                 + ((v46 >> 2) & 0x3333333333333333LL)
                 + (((v46 & 0x3333333333333333LL) + ((v46 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56;
          if ( *(__int16 *)(v20 + 34) < 0 )
          {
            goto LABEL_83;
          }
          if ( (*(_BYTE *)(SRWLock + 176) & 2) == 0 )
          {
            v23 = *(_QWORD *)(SRWLock + 48) >> 7;
            if ( v23 <= 8 )
            {
              v23 = 8LL;
            }
            if ( *(_QWORD *)(SRWLock + 56) + (unsigned __int64)(unsigned int)v47 <= v23 )
            {
LABEL_83:
              if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 && ((v15 + 32) & 0xFFF) != 0 )
              {
                v57 = RtlpHpVsChunkAlignSplit(v23, v20, v15);
                if ( v57 )
                {
                  RtlpHpVsFreeChunkInsert(SRWLock, v20, v57);
                }
                v25 = WORD1(RtlpHpHeapGlobals);
              }
              v29 = 16 * (v25 ^ (((unsigned int)v15 ^ *(_DWORD *)v15) >> 16));
              v30 = (v15 - v20 + 4127) & 0xFFFFF000;
              v31 = (v15 + 16 * (v25 ^ (((unsigned int)v15 ^ *(_DWORD *)v15) >> 16)) - v20) & 0xFFFFF000;
              if ( v30 < v31 )
              {
                v32 = v31 - v30;
                v33 = *(_QWORD *)(v20 + 16) & (-1LL << (v30 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                               - (unsigned __int8)((unsigned __int64)(v31 - 1) >> 12)));
              }
              else
              {
                v32 = 0;
                v33 = 0LL;
              }
              v34 = v33 - ((v33 >> 1) & 0x5555555555555555LL);
              *(_QWORD *)(SRWLock + 56) += (unsigned int)((0x101010101010101LL
                                                         * (((v34 & 0x3333333333333333LL)
                                                           + ((v34 >> 2) & 0x3333333333333333LL)
                                                           + (((v34 & 0x3333333333333333LL)
                                                             + ((v34 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24;
              LODWORD(v58) = (unsigned __int16)(v58 ^ (((v29 + (v15 & 0xFFF) + 4095) >> 12)
                                                     - ((unsigned __int64)(v29 + 4095) >> 12)
                                                     + (v32 >> 12)
                                                     - ((0x101010101010101LL
                                                       * (((v34 & 0x3333333333333333LL)
                                                         + ((v34 >> 2) & 0x3333333333333333LL)
                                                         + (((v34 & 0x3333333333333333LL)
                                                           + ((v34 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56))) ^ (unsigned int)v58;
              v35 = RtlpHpHeapGlobals ^ v15 ^ v58;
              *(_WORD *)v15 = v35;
              v36 = *(_QWORD *)(SRWLock + 24);
              v58 = v35;
              if ( (v36 & 1) == 0 )
              {
                v37 = *(_QWORD *)(SRWLock + 16);
                goto LABEL_22;
              }
              v42 = *(_QWORD *)(SRWLock + 16);
              if ( v42 )
              {
                v37 = v42 ^ (SRWLock + 16);
LABEL_22:
                v38 = 0;
                v39 = v36 & 1;
                if ( !v37 )
                {
                  goto LABEL_36;
                }
                while ( 1 )
                {
                  if ( ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v15 ^ (unsigned int)v15) >= ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)(v37 - 8) ^ ((_DWORD)v37 - 8)) )
                  {
                    v40 = *(_QWORD *)(v37 + 8);
                    if ( v39 )
                    {
                      if ( !v40 )
                      {
                        goto LABEL_33;
                      }
                      v40 ^= v37;
                    }
                    if ( !v40 )
                    {
LABEL_33:
                      v38 = 1;
                      goto LABEL_36;
                    }
                  }
                  else
                  {
                    v40 = *(_QWORD *)v37;
                    if ( v39 )
                    {
                      if ( !v40 )
                      {
                        goto LABEL_35;
                      }
                      v40 ^= v37;
                    }
                    if ( !v40 )
                    {
                      goto LABEL_35;
                    }
                  }
                  v37 = v40;
                }
              }
              v37 = 0LL;
LABEL_35:
              v38 = 0;
LABEL_36:
              RtlRbInsertNodeEx(
                (PRTL_RB_TREE)(SRWLock + 16),
                (PRTL_BALANCED_NODE)v37,
                v38,
                (PRTL_BALANCED_NODE)(v15 + 8));
              goto LABEL_37;
            }
          }
          HIDWORD(v59) = HIDWORD(v59) & 0xFF00FFFF | 0x10000;
          v59 ^= RtlpHpHeapGlobals ^ v15;
          *(_BYTE *)(v15 + 6) = BYTE6(v59);
          *(_DWORD *)(v15 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ v15 ^ (v26 >> 12)) | 0x200;
          if ( (_DWORD)v60 )
          {
            RtlpHpVsSubsegmentCommitPages(SRWLock, (_RTL_SRWLOCK *)v20, v45, v47, 0);
          }
          else
          {
            RtlReleaseSRWLockExclusive(SRWLocka);
            RtlpHpVsSubsegmentCommitPages(SRWLock, (_RTL_SRWLOCK *)v20, v45, v47, 0);
            SRWLocka = (PRTL_SRWLOCK)SRWLock;
            RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)SRWLock);
          }
          *(_DWORD *)(v15 + 8) &= ~0x200u;
        }
        RtlpHpVsSubsegmentCleanup(SRWLock, v20);
        if ( !v20 )
        {
LABEL_37:
          v13 = SRWLocka;
          v11 = (int)v60;
          continue;
        }
        v11 = (int)v60;
        if ( (_DWORD)v60 )
        {
          RtlpHpVsSubsegmentFree(SRWLock, v20, v63);
          v13 = SRWLocka;
        }
        else
        {
          RtlReleaseSRWLockExclusive(SRWLocka);
          RtlpHpVsSubsegmentFree(SRWLock, v20, v63);
          SRWLocka = (PRTL_SRWLOCK)SRWLock;
          v13 = (_RTL_SRWLOCK *)SRWLock;
          RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)SRWLock);
        }
      }
      else
      {
        RtlpLogHeapFailure(8, *(_QWORD *)(SRWLock + 128) ^ SRWLock, v15, 0LL, 0LL, 0LL);
      }
    }
    while ( v12 );
  }
  if ( !v11 )
  {
    RtlReleaseSRWLockExclusive(v13);
  }
  return 1LL;
}
