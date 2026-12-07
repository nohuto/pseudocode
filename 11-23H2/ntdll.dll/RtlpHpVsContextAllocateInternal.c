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
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  _QWORD *v15; // r8
  int v16; // edx
  unsigned int v17; // eax
  unsigned __int64 v18; // rax
  _QWORD *v19; // rdi
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r8
  __int64 v23; // r8
  int v24; // ecx
  unsigned __int64 v25; // r8
  int v26; // ecx
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // r8
  int v31; // r9d
  __int16 v32; // cx
  int v33; // r9d
  __int16 v34; // ax
  int v36; // esi
  __int64 v37; // rbx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // r8
  _OWORD *v42; // rdi
  int v44; // [rsp+80h] [rbp+18h]

  v6 = a3 + 2;
  v7 = a4;
  if ( a2 == a3 )
  {
    v6 = a3;
  }
  v44 = v6;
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
    v36 = v7 & 1;
    if ( (v7 & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a5 + 8));
      v7 = a4;
      *(_QWORD *)(a5 + 8) = 0LL;
    }
    *a6 = 0;
    v37 = RtlpHpVsSubsegmentCreate(SRWLock, v44, v7);
    if ( !v37 )
    {
      return 0LL;
    }
    *a6 = 1;
    if ( !v36 )
    {
      *(_OWORD *)a5 = 0LL;
      *(_QWORD *)(a5 + 16) = 0LL;
      *(_QWORD *)(a5 + 8) = SRWLock;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)SRWLock);
    }
    v38 = *(_QWORD *)(SRWLock + 40) ^ (SRWLock + 32);
    if ( (*(_QWORD *)v38 ^ v38) != SRWLock + 32 )
    {
      __fastfail(3u);
    }
    v39 = v37 ^ (SRWLock + 32);
    *(_QWORD *)v37 = v39;
    *(_QWORD *)(v37 + 8) = v37 ^ v38;
    *(_QWORD *)v38 = v37 ^ v38;
    *(_QWORD *)(SRWLock + 40) = v39;
    if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 && ((v37 + 80) & 0xFFF) != 0 )
    {
      v40 = RtlpHpVsChunkAlignSplit(v39, v37, v37 + 48);
      if ( v40 )
      {
        RtlpHpVsFreeChunkInsert(SRWLock, v37, v40);
      }
    }
    RtlpHpVsFreeChunkInsert(SRWLock, v37, v37 + 48);
    v7 = a4;
    v11 = 0LL;
  }
  v19 = (_QWORD *)(v14 - 8);
  v20 = RtlpHpHeapGlobals ^ *(_QWORD *)(v14 - 8);
  v21 = v14 - 8;
  if ( ((HIDWORD(v20) ^ ((v14 - 8) >> 32)) & 0xFF0000) != 0 )
  {
    v26 = (unsigned __int8)(*(_BYTE *)v14 ^ RtlpHpHeapGlobals ^ (unsigned __int8)v19);
  }
  else
  {
    v22 = (v20 ^ (v14 - 8)) >> 32;
    if ( !(_WORD)v22 )
    {
      goto LABEL_46;
    }
    v21 -= 16LL * (unsigned __int16)v22;
    v23 = RtlpHpHeapGlobals ^ *(_QWORD *)v21;
    v24 = HIDWORD(v21) ^ HIDWORD(v23);
    v25 = v21 ^ v23;
    if ( (v24 & 0xFF0000) != 0 )
    {
      v26 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v21 + 8) ^ v21);
      goto LABEL_25;
    }
    v41 = HIDWORD(v25);
    if ( (_WORD)v41 )
    {
      v21 -= 16LL * (unsigned __int16)v41;
      v26 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v21 + 8) ^ v21);
    }
    else
    {
LABEL_46:
      v26 = 0;
    }
  }
LABEL_25:
  v27 = (v21 - (unsigned int)(v26 << 12)) & 0xFFFFFFFFFFFFF000uLL;
  if ( (((unsigned __int16)(*(_WORD *)(v27 + 32) ^ *(_WORD *)(v27 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
  {
    RtlpLogHeapFailure(18, *(_QWORD *)(SRWLock + 128) ^ SRWLock, v27, v14 - 8, 0LL, 0LL);
  }
  else
  {
    if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 && ((unsigned __int64)(v19 + 4) & 0xFFF) != 0 )
    {
      --v9;
    }
    if ( (unsigned int)RtlpHpVsChunkSplit(SRWLock, v27, v14 - 8, v9, v7, a5) )
    {
      v11 = v19 + 2;
      v28 = 16 * (WORD1(RtlpHpHeapGlobals) ^ ((unsigned int)v19 >> 16) ^ *((unsigned __int16 *)v19 + 1)) - 16;
      if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 )
      {
        v42 = v19 + 4;
        if ( ((unsigned __int16)v42 & 0xFFF) == 0 )
        {
          v11 = v42;
          v28 = (unsigned int)(v28 - 16);
        }
      }
      v29 = *(_DWORD *)v14;
      if ( a2 >= (unsigned int)v28 )
      {
        *(_DWORD *)v14 = v29 & 0xFFFFFEFF;
      }
      else
      {
        v30 = (unsigned int)v28;
        *(_DWORD *)v14 = v29 | 0x100;
        v31 = v28;
        *((_BYTE *)v11 + v28 - 1) = 0;
        v32 = *(_WORD *)((char *)v11 + v28 - 2);
        v33 = v31 - a2;
        v34 = v32 ^ (v33 ^ v32) & 0x1FFF;
        if ( v33 == 1 )
        {
          v34 = v32 | 0x8000;
        }
        *(_WORD *)((char *)v11 + v30 - 2) = v34;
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
