/*
 * XREFs of ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801DD9B4
 * Callers:
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801DD9B4 (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1801DDC78 (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801DD9B4 (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x1801DDB28 (-Compare@CModifiedTimeSorter@@QEBAHAEBV-$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

_QWORD *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::_MergeSort<CModifiedTimeSorter>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _QWORD *result; // rax
  unsigned __int64 v9; // r14
  char *v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rsi
  char *v13; // r15
  unsigned __int64 v14; // r13
  __int64 v15; // r14
  __int64 v16; // rcx
  char *v17; // [rsp+20h] [rbp-38h]
  unsigned __int64 v18; // [rsp+28h] [rbp-30h]
  char v19; // [rsp+78h] [rbp+20h]

  result = (_QWORD *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = (_QWORD *)CModifiedTimeSorter::Compare(a1, *(_QWORD *)a1 + 8 * a3, *(_QWORD *)a1 + 8 * a3 + 8);
      if ( (int)result > 0 )
      {
        **(_QWORD **)(a1 + 16) = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * a3) = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8);
        result = **(_QWORD ***)(a1 + 16);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8) = result;
      }
    }
    else
    {
      v9 = a4 >> 1;
      v18 = a4 >> 1;
      CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::_MergeSort<CModifiedTimeSorter>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::_MergeSort<CModifiedTimeSorter>(
        a1,
        a2,
        v9 + a3,
        a4 - v9);
      v10 = (char *)(*(_QWORD *)a1 + 8 * a3);
      memcpy_0(*(void **)(a1 + 16), v10, 8 * v9);
      v12 = 0LL;
      v13 = &v10[8 * v9];
      v14 = v9;
      v19 = 0;
      v15 = 0LL;
      do
      {
        v17 = v13;
        if ( (int)CModifiedTimeSorter::Compare(v11, *(_QWORD *)(a1 + 16) + 8 * v12, v13) <= 0 )
        {
          result = *(_QWORD **)(a1 + 16);
          v16 = v12++;
          v11 = result[v16];
          *(_QWORD *)&v10[8 * v15] = v11;
          if ( v12 == v18 )
            return result;
        }
        else
        {
          ++v14;
          v13 += 8;
          result = *(_QWORD **)v17;
          *(_QWORD *)&v10[8 * v15] = *(_QWORD *)v17;
          if ( v14 == a4 )
          {
            result = memcpy_0(&v10[8 * v15 + 8], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v12), 8 * (a4 - (v15 + 1)));
            v19 = 1;
          }
        }
        ++v15;
      }
      while ( !v19 );
    }
  }
  return result;
}
