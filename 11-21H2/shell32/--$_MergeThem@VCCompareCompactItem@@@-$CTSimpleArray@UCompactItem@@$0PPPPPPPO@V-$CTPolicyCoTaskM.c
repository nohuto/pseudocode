/*
 * XREFs of ??$_MergeThem@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x18051AAD4
 * Callers:
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x18051A9EC (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 * Callees:
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     ?Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z @ 0x18051AEAC (-Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z.c)
 */

void *__fastcall CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeThem<CCompareCompactItem>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // rdi
  unsigned __int64 v6; // r13
  size_t v7; // rbx
  CCompareCompactItem *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r14
  const struct CompactItem *v11; // rbp
  char v12; // r12
  __int64 v13; // rsi
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r10
  const void *v17; // r11
  __int64 v18; // r9
  char *v19; // rcx
  void *result; // rax
  __int64 v21; // rdx
  char *v22; // [rsp+68h] [rbp+10h]

  v5 = (char *)(*(_QWORD *)a1 + 544 * a3);
  v6 = a4 >> 1;
  v7 = 544 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v5, v7);
  v9 = 0LL;
  v22 = (char *)v6;
  v10 = 0LL;
  v11 = (const struct CompactItem *)&v5[v7];
  v12 = 0;
  v13 = 0LL;
  do
  {
    v14 = v9 + 1;
    v15 = CCompareCompactItem::Compare(v8, (const struct CompactItem *)(v13 + *(_QWORD *)(a1 + 16)), v11);
    v19 = &v5[544 * v18];
    if ( v15 <= 0 )
    {
      v21 = 544 * v10++;
      v13 += 544LL;
      result = memmove_0(v19, (const void *)(v16 + v21), 0x220uLL);
      if ( v10 == v6 )
        return result;
    }
    else
    {
      ++v22;
      v11 = (const struct CompactItem *)((char *)v11 + 544);
      memmove_0(v19, v17, 0x220uLL);
      result = (void *)a4;
      if ( v22 == (char *)a4 )
      {
        result = memcpy_0(&v5[544 * v14], (const void *)(v13 + *(_QWORD *)(a1 + 16)), 544 * (a4 - v14));
        v12 = 1;
      }
    }
    v9 = v14;
  }
  while ( !v12 );
  return result;
}
