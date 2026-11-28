/*
 * XREFs of ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z @ 0x180066F14
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180014DEC (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x18005A5F0 (--$s_EnumAdaptor@V_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180067018 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180088030 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepoNewMenuCache::CacheNewMenuEntries(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v5; // r8d
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  LPVOID *v9; // rbx
  int v11; // eax
  _QWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-18h] BYREF

  v12[0] = a1;
  v3 = *(_QWORD *)(a2 + 16);
  v12[1] = a2;
  v5 = 1;
  if ( v3 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 4) )
        break;
      if ( *(_DWORD *)(v3 + 24 * v6) == 1 )
      {
        v11 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_>(
                (__int64)v12,
                (_QWORD *)(v3 + 8 + 24 * v6),
                (_QWORD *)(v3 + 8 * (3 * v6 + 2)));
        v3 = *(_QWORD *)(a2 + 16);
        v5 = v11;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v5 );
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 > 1 )
  {
    v8 = v7 >> 1;
    v9 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v8, 8uLL)
      && CTCoAllocPolicy::Realloc((void *)v8, (v8 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v8, (void **)(a1 + 16)) >= 0 )
    {
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        a1,
        v13,
        0LL,
        *(_QWORD *)(a1 + 8));
      CoTaskMemFree(*v9);
      *v9 = 0LL;
    }
  }
  return 0LL;
}
