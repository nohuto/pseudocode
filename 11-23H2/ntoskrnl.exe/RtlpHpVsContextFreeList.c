/*
 * XREFs of RtlpHpVsContextFreeList
 * Callers:
 *     RtlpHpHeapCompact
 *     RtlpHpVsContextFree
 * Callees:
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsChunkFree
 *     RtlpHpVsSubsegmentFree
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpHpVsContextFreeList(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int *v3; // rdi
  int v7; // r15d
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // r10
  int v13; // edx
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // r11
  int v18; // edx
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // r11
  int v21; // ecx
  __int128 v22; // [rsp+30h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-28h]

  v3 = (int *)(a1 + 8);
  v23 = 0LL;
  v22 = 0LL;
  v7 = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    RtlpHpAcquireQueuedLockExclusive((int *)a1, *v3, &v22);
  }
  if ( a3 )
  {
    while ( 1 )
    {
      v8 = *(a3 - 2);
      v9 = (unsigned __int64)(a3 - 2);
      v10 = a3 - 2;
      a3 = (_QWORD *)*a3;
      v11 = v9 ^ RtlpHpHeapGlobals ^ v8;
      v12 = v9;
      if ( ((HIDWORD(v10) ^ ((RtlpHpHeapGlobals ^ v8) >> 32)) & 0xFF0000) != 0 )
      {
        v13 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v9 + 8) ^ v9);
        goto LABEL_6;
      }
      if ( !WORD2(v11) )
      {
        goto LABEL_22;
      }
      v12 = v9 - 16LL * WORD2(v11);
      v17 = RtlpHpHeapGlobals ^ *(_QWORD *)v12;
      v18 = HIDWORD(v12) ^ HIDWORD(v17);
      v19 = v12 ^ v17;
      if ( (v18 & 0xFF0000) != 0 )
      {
        v13 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v12 + 8) ^ v12);
        goto LABEL_6;
      }
      v20 = HIDWORD(v19);
      if ( (_WORD)v20 )
      {
        v12 -= 16LL * (unsigned __int16)v20;
        v13 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v12 + 8) ^ v12);
      }
      else
      {
LABEL_22:
        v13 = 0;
      }
LABEL_6:
      v14 = (v12 - (unsigned int)(v13 << 12)) & 0xFFFFFFFFFFFFF000uLL;
      if ( (((unsigned __int16)(*(_WORD *)(v14 + 32) ^ *(_WORD *)(v14 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
      {
        v9 = v14;
        v21 = 18;
      }
      else
      {
        if ( (v11 & 0xFF000000000000LL) != 0 )
        {
          v15 = RtlpHpVsChunkFree(a1, v14, v9, a2, &v22);
          v16 = v15;
          if ( v15 )
          {
            if ( v7 )
            {
              RtlpHpVsSubsegmentFree(a1, v15, a2);
            }
            else
            {
              RtlpHpReleaseQueuedLockExclusive(*(_DWORD *)(a1 + 8), (__int64)&v22);
              RtlpHpVsSubsegmentFree(a1, v16, a2);
              RtlpHpAcquireQueuedLockExclusive((int *)a1, *(_DWORD *)(a1 + 8), &v22);
            }
          }
          goto LABEL_9;
        }
        v21 = 8;
      }
      RtlpLogHeapFailure(v21, *(_QWORD *)(a1 + 128) ^ a1, v9, 0LL, 0LL, 0LL);
LABEL_9:
      if ( !a3 )
      {
        v3 = (int *)(a1 + 8);
        break;
      }
    }
  }
  if ( !v7 )
  {
    RtlpHpReleaseQueuedLockExclusive(*v3, (__int64)&v22);
  }
}
