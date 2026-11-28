/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K0@Z @ 0x18021D204
 * Callers:
 *     ??$_InsertAt@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBUEXTENSION_STATE@@_K@Z @ 0x180215D5C (--$_InsertAt@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x18021F31C (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180027354 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180028474 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
        _QWORD *a1,
        unsigned __int64 a2,
        void *a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  void *v8; // rcx
  __int64 v9; // rdx
  void *v10; // rcx
  void *v11; // r10
  void *v12; // r9
  unsigned __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  v3 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    result = 0LL;
    if ( a2 > a1[3] )
    {
      result = ULongLongMult(a1[3], 2uLL, (unsigned __int64 *)&v14);
      if ( (int)result >= 0 )
      {
        v8 = v14;
        if ( (char *)v14 - v7 > (char *)0x1000 )
          v8 = (void *)(v7 + 4096);
        if ( v6 > (unsigned __int64)v8 || (unsigned __int64)v8 <= 0xFFFFFFFE )
        {
          v3 = (unsigned __int64)v8;
          if ( v6 > (unsigned __int64)v8 )
            v3 = v6;
        }
        v14 = 0LL;
        result = ULongLongMult(v3, 0x210uLL, &v13);
        if ( (int)result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(v10, v9, v11, v13, &v14);
          v12 = v14;
          if ( (int)result >= 0 )
          {
            a1[3] = v3;
            *a1 = v12;
          }
        }
      }
    }
  }
  return result;
}
