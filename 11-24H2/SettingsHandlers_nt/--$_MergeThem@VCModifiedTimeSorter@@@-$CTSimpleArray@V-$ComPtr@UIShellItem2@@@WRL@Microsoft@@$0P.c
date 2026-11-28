/*
 * XREFs of ??$_MergeThem@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x180262164
 * Callers:
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x18026209C (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x18026229C (-Compare@CModifiedTimeSorter@@QEBAHAEBV-$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
 */

char *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::_MergeThem<CModifiedTimeSorter>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  char *v6; // r14
  size_t v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rsi
  char *v10; // rbp
  char *v11; // r13
  __int64 v12; // rdi
  __int64 v13; // r12
  char *result; // rax
  char *v15; // [rsp+70h] [rbp+8h]
  char v16; // [rsp+78h] [rbp+10h]
  unsigned __int64 v17; // [rsp+80h] [rbp+18h]

  v4 = a4 >> 1;
  v17 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v9 = 0LL;
  v10 = &v6[v7];
  v11 = (char *)v4;
  v16 = 0;
  v12 = 0LL;
  do
  {
    v13 = 8 * v9;
    v15 = v10;
    if ( (int)CModifiedTimeSorter::Compare(v8, 8 * v9 + *(_QWORD *)(a1 + 16), v10) <= 0 )
    {
      result = *(char **)(a1 + 16);
      ++v9;
      v8 = *(_QWORD *)&result[v13];
      *(_QWORD *)&v6[8 * v12] = v8;
      if ( v9 == v17 )
        return result;
    }
    else
    {
      ++v11;
      v10 += 8;
      *(_QWORD *)&v6[8 * v12] = *(_QWORD *)v15;
      result = (char *)a4;
      if ( v11 == (char *)a4 )
      {
        result = (char *)memcpy_0(&v6[8 * v12 + 8], (const void *)(v13 + *(_QWORD *)(a1 + 16)), 8 * (a4 - (v12 + 1)));
        v16 = 1;
      }
    }
    ++v12;
  }
  while ( !v16 );
  return result;
}
