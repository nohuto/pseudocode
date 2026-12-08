/*
 * XREFs of RtlpHpVsContextAllocateInternal
 * Callers:
 *     RtlpAllocateHeapInternal
 *     RtlpHpVsContextAllocate
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlHeapZero
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsSubsegmentCreate
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 */

_OWORD *__fastcall RtlpHpVsContextAllocateInternal(
        __int64 SRWLock,
        unsigned int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        _DWORD *a6)
{
  int v6; // eax
  unsigned int v7; // r10d
  unsigned int v9; // r13d
  unsigned int v10; // edi
  _OWORD *v11; // rsi
  __int64 v12; // r15
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  _QWORD *v15; // r8
  int v16; // edx
  unsigned int v17; // eax
  unsigned __int64 v18; // rax
  _QWORD *v19; // rdi
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  unsigned __int64 v22; // r8
  int v23; // r8^4
  int v24; // ecx
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // r8
  int v29; // r9d
  __int16 v30; // cx
  int v31; // r9d
  __int16 v32; // ax
  int v34; // esi
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  _OWORD *v39; // rdi
  int v41; // [rsp+80h] [rbp+18h]

  v6 = a3 + 2;
  v7 = a4;
  if ( a2 == a3 )
  {
    v6 = a3;
  }
  v41 = v6;
  v9 = ((unsigned int)(v6 + 15) >> 4) + 1;
  if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 )
  {
    v9 = ((unsigned int)(v6 + 15) >> 4) + 2;
  }
  v10 = v9 << 16;
  v11 = 0LL;
  if ( !*a6 )
  {
    *a6 = 1;
    if ( (a4 & 1) == 0 )
    {
      *(_QWORD *)a5 = 0LL;
      *(_QWORD *)(a5 + 16) = 0LL;
      *(_QWORD *)(a5 + 8) = SRWLock;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)SRWLock);
      v7 = a4;
    }
  }
  v12 = SRWLock + 16;
  while ( 1 )
  {
    v13 = *(_QWORD *)(SRWLock + 24);
    v14 = *(_QWORD *)v12;
    if ( (v13 & 1) == 0 )
    {
      goto LABEL_13;
    }
    if ( v14 )
    {
      v14 ^= v12;
LABEL_13:
      v15 = 0LL;
      v16 = v13 & 1;
      if ( !v14 )
      {
        goto LABEL_19;
      }
      while ( 1 )
      {
        v17 = *(_DWORD *)(v14 - 8) ^ RtlpHpHeapGlobals ^ (v14 - 8);
        if ( v10 < v17 )
        {
          v18 = *(_QWORD *)v14;
          v15 = (_QWORD *)v14;
          if ( v16 && v18 )
          {
            v14 ^= v18;
            goto LABEL_18;
          }
        }
        else
        {
          if ( v10 <= v17 )
          {
            goto LABEL_20;
          }
          v18 = *(_QWORD *)(v14 + 8);
          if ( v16 && v18 )
          {
            v14 ^= v18;
            goto LABEL_18;
          }
        }
        v14 = v18;
LABEL_18:
        if ( !v14 )
        {
          goto LABEL_19;
        }
      }
    }
    v15 = 0LL;
LABEL_19:
    v14 = (unsigned __int64)v15;
LABEL_20:
    if ( v14 )
    {
      break;
    }
    v34 = v7 & 1;
    if ( (v7 & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a5 + 8));
      v7 = a4;
      *(_QWORD *)(a5 + 8) = 0LL;
    }
    *a6 = 0;
    v35 = RtlpHpVsSubsegmentCreate(SRWLock, v41, v7);
    if ( !v35 )
    {
      return 0LL;
    }
    *a6 = 1;
    if ( !v34 )
    {
      *(_OWORD *)a5 = 0LL;
      *(_QWORD *)(a5 + 16) = 0LL;
      *(_QWORD *)(a5 + 8) = SRWLock;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)SRWLock);
    }
    v36 = *(_QWORD *)(SRWLock + 40) ^ (SRWLock + 32);
    if ( (*(_QWORD *)v36 ^ v36) != SRWLock + 32 )
    {
      __fastfail(3u);
    }
    v37 = v35 ^ (SRWLock + 32);
    *(_QWORD *)v35 = v37;
    *(_QWORD *)(v35 + 8) = v35 ^ v36;
    *(_QWORD *)v36 = v35 ^ v36;
    *(_QWORD *)(SRWLock + 40) = v37;
    if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 && ((v35 + 80) & 0xFFF) != 0 )
    {
      v38 = RtlpHpVsChunkAlignSplit(v37, v35, v35 + 48);
      if ( v38 )
      {
        RtlpHpVsFreeChunkInsert(SRWLock, v35, v38);
      }
    }
    RtlpHpVsFreeChunkInsert(SRWLock, v35, v35 + 48);
    v7 = a4;
    v11 = 0LL;
  }
  v19 = (_QWORD *)(v14 - 8);
  v20 = RtlpHpHeapGlobals ^ *(_QWORD *)(v14 - 8);
  v21 = (_QWORD *)(v14 - 8);
  if ( ((HIDWORD(v20) ^ ((v14 - 8) >> 32)) & 0xFF0000) != 0 )
  {
    v24 = (unsigned __int8)(*(_BYTE *)v14 ^ RtlpHpHeapGlobals ^ (unsigned __int8)v19);
  }
  else
  {
    v22 = (v20 ^ (v14 - 8)) >> 32;
    if ( !(_WORD)v22 )
    {
      goto LABEL_46;
    }
    v21 -= 2 * (unsigned __int16)v22;
    v23 = HIDWORD(v21) ^ (((unsigned __int64)RtlpHpHeapGlobals ^ *v21) >> 32);
    if ( (v23 & 0xFF0000) != 0 )
    {
      v24 = (unsigned __int8)(RtlpHpHeapGlobals ^ *((_BYTE *)v21 + 8) ^ (unsigned __int8)v21);
      goto LABEL_25;
    }
    if ( (_WORD)v23 )
    {
      v21 -= 2 * (unsigned __int16)v23;
      v24 = (unsigned __int8)(RtlpHpHeapGlobals ^ *((_BYTE *)v21 + 8) ^ (unsigned __int8)v21);
    }
    else
    {
LABEL_46:
      v24 = 0;
    }
  }
LABEL_25:
  v25 = ((unsigned __int64)v21 - (unsigned int)(v24 << 12)) & 0xFFFFFFFFFFFFF000uLL;
  if ( (((unsigned __int16)(*(_WORD *)(v25 + 32) ^ *(_WORD *)(v25 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
  {
    RtlpLogHeapFailure(18, *(_QWORD *)(SRWLock + 128) ^ SRWLock, v25, v14 - 8, 0LL, 0LL);
  }
  else
  {
    if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 && ((unsigned __int64)(v19 + 4) & 0xFFF) != 0 )
    {
      --v9;
    }
    if ( (unsigned int)RtlpHpVsChunkSplit(SRWLock, v25, v14 - 8, v9, v7, a5) )
    {
      v11 = v19 + 2;
      v26 = 16 * (WORD1(RtlpHpHeapGlobals) ^ ((unsigned int)v19 >> 16) ^ *((unsigned __int16 *)v19 + 1)) - 16;
      if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 )
      {
        v39 = v19 + 4;
        if ( ((unsigned __int16)v39 & 0xFFF) == 0 )
        {
          v11 = v39;
          v26 = (unsigned int)(v26 - 16);
        }
      }
      v27 = *(_DWORD *)v14;
      if ( a2 >= (unsigned int)v26 )
      {
        *(_DWORD *)v14 = v27 & 0xFFFFFEFF;
      }
      else
      {
        v28 = (unsigned int)v26;
        *(_DWORD *)v14 = v27 | 0x100;
        v29 = v26;
        *((_BYTE *)v11 + v26 - 1) = 0;
        v30 = *(_WORD *)((char *)v11 + v26 - 2);
        v31 = v29 - a2;
        v32 = v30 ^ (v31 ^ v30) & 0x1FFF;
        if ( v31 == 1 )
        {
          v32 = v30 | 0x8000;
        }
        *(_WORD *)((char *)v11 + v28 - 2) = v32;
      }
      if ( (a4 & 2) != 0 )
      {
        if ( (a4 & 1) == 0 )
        {
          RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a5 + 8));
          *(_QWORD *)(a5 + 8) = 0LL;
        }
        *a6 = 0;
        if ( ((a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL) == a2 )
        {
          RtlHeapZero(v11, a2);
        }
        else
        {
          memset_thunk_772440563353939046(v11, 0, a2);
        }
      }
    }
  }
  return v11;
}
