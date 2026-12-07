/*
 * XREFs of RtlpHpVsContextGrowInPlace
 * Callers:
 *     RtlpHpSegReAlloc
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsCalculateChunkRequiredSize
 *     RtlpHpVsChunkSetUnusedBytes
 *     RtlpHpVsChunkSplit
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVsContextGrowInPlace(
        __int64 SRWLock,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        char a5)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v9; // rbx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // r10
  unsigned int v13; // r12d
  unsigned int v14; // r12d
  char v15; // dl
  int v16; // r13d
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // edx
  unsigned int *v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // edx
  int v25; // r8d
  __int64 v26; // [rsp+30h] [rbp-48h] BYREF
  PRTL_SRWLOCK SRWLocka; // [rsp+38h] [rbp-40h]
  __int64 v28; // [rsp+40h] [rbp-38h]
  int v29; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v30; // [rsp+84h] [rbp+Ch]
  __int64 v31; // [rsp+98h] [rbp+20h]

  v31 = a4;
  v5 = a3 - 16;
  v6 = a3;
  if ( (*(_BYTE *)(SRWLock + 176) & 1) != 0 )
  {
    return 0LL;
  }
  if ( (((unsigned __int16)(*(_WORD *)(a2 + 32) ^ *(_WORD *)(a2 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
  {
    RtlpLogHeapFailure(18, *(_QWORD *)(SRWLock + 128) ^ SRWLock, a2, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v9 = *(_QWORD *)v5 ^ RtlpHpHeapGlobals ^ v5;
  if ( (v9 & 0xFF000000000000LL) == 0 )
  {
    RtlpLogHeapFailure(8, *(_QWORD *)(SRWLock + 128) ^ SRWLock, a3, a3 - 16, 0LL, 0LL);
    return 0LL;
  }
  v10 = *(_DWORD *)(a4 + 24);
  v29 = *(_DWORD *)(a4 + 32);
  v13 = RtlpHpVsCalculateChunkRequiredSize(v10, &v29);
  if ( WORD1(v9) <= v13 && (v14 = v13 - WORD1(v9)) != 0 )
  {
    v15 = a5;
    v16 = a5 & 1;
    if ( (a5 & 1) == 0 )
    {
      v26 = 0LL;
      v28 = 0LL;
      SRWLocka = (PRTL_SRWLOCK)SRWLock;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)SRWLock);
      v12 = RtlpHpHeapGlobals;
      v15 = a5;
    }
    v17 = v5 + 16 * ((unsigned __int64)(unsigned int)v9 >> 16);
    if ( v17 >= a2 + 16 * (*(unsigned __int16 *)(a2 + 32) + 3LL)
      || (v18 = v17 ^ v12 ^ *(_QWORD *)v17, (v18 & 0xFF000000000000LL) != 0)
      || WORD1(v18) < v14
      || (v19 = RtlpHpVsChunkSplit(SRWLock, a2, v17, v14, v15, (__int64)&v26)) == 0 )
    {
      v6 = 0LL;
    }
    else
    {
      *(_WORD *)(v5 + 2) = WORD1(RtlpHpHeapGlobals) ^ WORD1(v5) ^ (((v19 << 16) + ((unsigned int)v9 & 0xFFFF0000)) >> 16);
      v20 = WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v5 ^ *(_DWORD *)v5) >> 16);
      v21 = (unsigned int *)(v5
                           + 16
                           * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v5 ^ (unsigned __int64)*(unsigned int *)v5) >> 16)));
      if ( (unsigned __int64)v21 < a2 + 16 * (*(unsigned __int16 *)(a2 + 32) + 3LL) )
      {
        v30 = v20 | v30 & 0xFFFF0000;
        *((_WORD *)v21 + 2) = WORD2(v21) ^ WORD2(RtlpHpHeapGlobals) ^ v30;
      }
      v22 = v31;
      v23 = 16 * v20 - 16;
      if ( *(_QWORD *)(v31 + 24) >= (unsigned __int64)v23 )
      {
        *(_DWORD *)(v5 + 8) &= ~0x100u;
      }
      else
      {
        *(_DWORD *)(v5 + 8) |= 0x100u;
        RtlpHpVsChunkSetUnusedBytes(v6, v23, v23 - *(_DWORD *)(v22 + 24));
      }
    }
    if ( !v16 )
    {
      RtlReleaseSRWLockExclusive(SRWLocka);
    }
  }
  else
  {
    v25 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v5) ^ *(unsigned __int16 *)(v5 + 2)) - 16 - v11;
    if ( v25 )
    {
      RtlpHpVsChunkSetUnusedBytes(
        v6,
        16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(v5) ^ *(unsigned __int16 *)(v5 + 2)) - 16,
        v25);
    }
    else
    {
      *(_DWORD *)(v5 + 8) &= ~0x100u;
    }
  }
  return v6;
}
