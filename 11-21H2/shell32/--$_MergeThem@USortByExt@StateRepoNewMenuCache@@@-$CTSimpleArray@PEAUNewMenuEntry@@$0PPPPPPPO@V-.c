/*
 * XREFs of ??$_MergeThem@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180541228
 * Callers:
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x1800E0CF8 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 * Callees:
 *     ?Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z @ 0x1800E0D90 (-Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

_QWORD *__fastcall CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeThem<StateRepoNewMenuCache::SortByExt>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r12
  char *v6; // r14
  size_t v7; // rbx
  StateRepoNewMenuCache::SortByExt *v8; // rcx
  __int64 v9; // rdi
  LPCWCH **v10; // rbp
  __int64 v11; // rsi
  char *v12; // r13
  _QWORD *result; // rax
  __int64 v14; // rcx
  LPCWCH **v15; // [rsp+60h] [rbp+8h]
  char v16; // [rsp+68h] [rbp+10h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v9 = 0LL;
  v10 = (LPCWCH **)&v6[v7];
  v11 = 0LL;
  v12 = (char *)v5;
  v16 = 0;
  do
  {
    v15 = v10;
    if ( (int)StateRepoNewMenuCache::SortByExt::Compare(v8, *(LPCWCH **)(*(_QWORD *)(a1 + 16) + 8 * v9), *v10) <= 0 )
    {
      result = *(_QWORD **)(a1 + 16);
      v14 = v9++;
      v8 = (StateRepoNewMenuCache::SortByExt *)result[v14];
      *(_QWORD *)&v6[8 * v11] = v8;
      if ( v9 == v5 )
        return result;
    }
    else
    {
      ++v12;
      ++v10;
      *(_QWORD *)&v6[8 * v11] = *v15;
      result = (_QWORD *)a4;
      if ( v12 == (char *)a4 )
      {
        result = memcpy_0(&v6[8 * v11 + 8], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v9), 8 * (a4 - (v11 + 1)));
        v16 = 1;
      }
    }
    ++v11;
  }
  while ( !v16 );
  return result;
}
