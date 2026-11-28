/*
 * XREFs of ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180067018
 * Callers:
 *     ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z @ 0x180066F14 (-CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewMe.c)
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180067018 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 * Callees:
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180067018 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 *     ?Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z @ 0x1800670B0 (-Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z.c)
 *     ??$_MergeThem@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x1805DD11C (--$_MergeThem@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 */

__int64 __fastcall CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        StateRepoNewMenuCache::SortByExt *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = StateRepoNewMenuCache::SortByExt::Compare(
                 a1,
                 *(struct NewMenuEntry **)(*(_QWORD *)a1 + 8 * a3),
                 *(struct NewMenuEntry **)(*(_QWORD *)a1 + 8 * a3 + 8));
      if ( (int)result > 0 )
      {
        **((_QWORD **)a1 + 2) = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * a3) = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8);
        result = **((_QWORD **)a1 + 2);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8) = result;
      }
    }
    else
    {
      v9 = a4 >> 1;
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        a1,
        a2,
        v9 + a3,
        a4 - v9);
      return CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeThem<StateRepoNewMenuCache::SortByExt>(
               a1,
               v10,
               a3,
               a4);
    }
  }
  return result;
}
