/*
 * XREFs of RtlpHpVsContextFree
 * Callers:
 *     ExFreeHeapPool
 *     RtlpFreeHeapInternal
 *     RtlpHpSegFree
 * Callees:
 *     RtlpHpVsContextFreeList
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpVsContextFree(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v5; // r10d
  unsigned __int64 v6; // rbx
  PSLIST_ENTRY v9; // rsi
  unsigned int v10; // ecx
  _SLIST_HEADER *v11; // rcx
  unsigned __int64 v13; // rdx
  int v14; // r9^4
  int v15; // ecx
  int v16; // r9^4
  __int64 v17; // r9
  int v18; // ecx

  v5 = *(_DWORD *)(a1 + 176);
  v6 = a3 - 16;
  if ( (v5 & 1) != 0 && (a3 & 0xFFF) == 0 )
  {
    v6 = a3 - 32;
  }
  v9 = 0LL;
  if ( !a2 )
  {
    v13 = v6;
    v14 = HIDWORD(v6) ^ (((unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v6) >> 32);
    if ( (v14 & 0xFF0000) != 0 )
    {
      v15 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v6 + 8) ^ v6);
LABEL_15:
      a2 = (v13 - (unsigned int)(v15 << 12)) & 0xFFFFFFFFFFFFF000uLL;
      goto LABEL_5;
    }
    if ( (_WORD)v14 )
    {
      v13 = v6 - 16LL * (unsigned __int16)v14;
      v16 = HIDWORD(v13) ^ (((unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v13) >> 32);
      if ( (v16 & 0xFF0000) != 0 )
      {
        v15 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v13 + 8) ^ v13);
        goto LABEL_15;
      }
      if ( (_WORD)v16 )
      {
        v13 -= 16LL * (unsigned __int16)v16;
        v15 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v13 + 8) ^ v13);
        goto LABEL_15;
      }
    }
    v15 = 0;
    goto LABEL_15;
  }
LABEL_5:
  if ( (((unsigned __int16)(*(_WORD *)(a2 + 32) ^ *(_WORD *)(a2 + 34)) ^ 0x2BED) & 0x7FFF) != 0 )
  {
    v17 = 0LL;
    a3 = a2;
    v18 = 18;
LABEL_24:
    RtlpLogHeapFailure(v18, *(_QWORD *)(a1 + 128) ^ a1, a3, v17, 0LL, 0LL);
    return 0LL;
  }
  if ( ((v6 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v6) & 0xFF000000000000LL) == 0 )
  {
    v17 = v6;
    v18 = 8;
    goto LABEL_24;
  }
  v10 = 16 * ((((unsigned int)v6 ^ (unsigned int)*(_QWORD *)v6) >> 16) ^ WORD1(RtlpHpHeapGlobals)) - 16;
  *a5 = v10;
  if ( (v5 & 4) != 0 && v10 < 0x1000 )
  {
    v11 = (_SLIST_HEADER *)(a1 + 64);
    if ( *(_WORD *)(a1 + 64) < 0x20u )
    {
      RtlpInterlockedPushEntrySList(v11, (PSLIST_ENTRY)(v6 + 16));
      return 1LL;
    }
    v9 = RtlpInterlockedFlushSList(v11);
  }
  *(_QWORD *)(v6 + 16) = v9;
  RtlpHpVsContextFreeList(a1, a4, (_QWORD *)(v6 + 16));
  return 1LL;
}
