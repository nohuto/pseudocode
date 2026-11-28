/*
 * XREFs of ??$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1801E556C
 * Callers:
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1801E518C (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 * Callees:
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

void *__fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeThem<CExtensionStateManager::PinnedOrderCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // rdi
  unsigned __int64 v6; // r12
  size_t v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r14
  char *v10; // rbp
  char v11; // r13
  char *v12; // r8
  __int64 v13; // rsi
  __int64 v14; // rbx
  char *v15; // rcx
  char *v16; // rdx
  void *result; // rax
  const void *v18; // rdx
  char *v19; // [rsp+68h] [rbp+10h]

  v5 = (char *)(*(_QWORD *)a1 + 528 * a3);
  v6 = a4 >> 1;
  v7 = 528 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v5, v7);
  v8 = 0LL;
  v19 = (char *)v6;
  v9 = 0LL;
  v10 = &v5[v7];
  v11 = 0;
  v12 = (char *)v6;
  v13 = 0LL;
  do
  {
    v14 = v8 + 1;
    v15 = &v5[528 * v8];
    if ( *(_DWORD *)(v13 + *(_QWORD *)(a1 + 16) + 524) <= *((_DWORD *)v10 + 131) )
    {
      v18 = (const void *)(v13 + *(_QWORD *)(a1 + 16));
      ++v9;
      v13 += 528LL;
      result = memmove_0(v15, v18, 0x210uLL);
      if ( v9 == v6 )
        return result;
    }
    else
    {
      v16 = v10;
      v19 = v12 + 1;
      v10 += 528;
      memmove_0(v15, v16, 0x210uLL);
      result = (void *)a4;
      if ( v19 == (char *)a4 )
      {
        result = memcpy_0(&v5[528 * v14], (const void *)(v13 + *(_QWORD *)(a1 + 16)), 528 * (a4 - v14));
        v11 = 1;
      }
    }
    v12 = v19;
    v8 = v14;
  }
  while ( !v11 );
  return result;
}
