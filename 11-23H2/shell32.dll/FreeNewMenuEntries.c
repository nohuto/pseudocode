/*
 * XREFs of ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 * Callers:
 *     ??1StateRepoNewMenuCache@@QEAA@XZ
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ
 *     wil::details::lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___::_lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___
 *     wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ
 */

void __fastcall FreeNewMenuEntries(_QWORD *a1)
{
  unsigned __int64 i; // rbx
  void **v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(void ***)(*a1 + 8 * i);
    if ( v3 )
    {
      NewMenuEntry::`scalar deleting destructor'(v3);
    }
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)a1);
}
