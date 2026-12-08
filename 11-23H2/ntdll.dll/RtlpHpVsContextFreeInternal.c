/*
 * XREFs of RtlpHpVsContextFreeInternal
 * Callers:
 *     RtlpHpVsContextFreeList
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsChunkFree
 *     RtlpHpVsSubsegmentFree
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVsContextFreeInternal(
        __int64 SRWLock,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned int v9; // ebx
  int v11; // ecx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  int v14; // r9^4
  unsigned __int64 v15; // rdx
  int v16; // ecx
  unsigned __int64 v17; // r15

  v6 = RtlpHpHeapGlobals ^ *(_QWORD *)a3;
  v7 = HIDWORD(v6);
  v8 = a3 ^ v6;
  v9 = 0;
  if ( ((HIDWORD(a3) ^ (unsigned int)v7) & 0xFF0000) != 0 )
  {
    v11 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(a3 + 8) ^ a3);
  }
  else
  {
    v12 = HIDWORD(v8);
    if ( (_WORD)v12 )
    {
      v13 = a3 - 16LL * (unsigned __int16)v12;
      v14 = HIDWORD(v13) ^ (((unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v13) >> 32);
      if ( (v14 & 0xFF0000) == 0 )
      {
        if ( !(_WORD)v14 )
        {
          v11 = 0;
          goto LABEL_11;
        }
        v13 -= 16LL * (unsigned __int16)v14;
      }
      v11 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v13 + 8) ^ v13);
      goto LABEL_11;
    }
    v11 = 0;
  }
  v13 = a3;
LABEL_11:
  v15 = (v13 - (unsigned int)(v11 << 12)) & 0xFFFFFFFFFFFFF000uLL;
  if ( (((unsigned __int16)(*(_WORD *)(v15 + 32) ^ *(_WORD *)(v15 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
  {
    a3 = v15;
    v16 = 18;
LABEL_13:
    RtlpLogHeapFailure(v16, *(_QWORD *)(SRWLock + 128) ^ SRWLock, a3, 0LL, 0LL, 0LL);
    return v9;
  }
  if ( ((HIDWORD(a3) ^ HIDWORD(RtlpHpHeapGlobals) ^ HIDWORD(*(_QWORD *)a3)) & 0xFF0000) == 0 )
  {
    v16 = 8;
    goto LABEL_13;
  }
  v17 = RtlpHpVsChunkFree((_RTL_RB_TREE *)SRWLock, v15, a3, a4, a5);
  if ( v17 )
  {
    if ( (a4 & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a5 + 8));
      *(_QWORD *)(a5 + 8) = 0LL;
    }
    RtlpHpVsSubsegmentFree(SRWLock, v17, a4);
    if ( (a4 & 1) == 0 )
    {
      *(_OWORD *)a5 = 0LL;
      *(_QWORD *)(a5 + 16) = 0LL;
      *(_QWORD *)(a5 + 8) = SRWLock;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)SRWLock);
    }
  }
  return 1;
}
