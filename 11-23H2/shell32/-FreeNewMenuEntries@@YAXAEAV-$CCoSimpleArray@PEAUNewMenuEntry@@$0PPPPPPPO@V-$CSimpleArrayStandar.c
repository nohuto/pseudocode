/*
 * XREFs of ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18006D334
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180014DEC (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___ @ 0x18014D508 (wil--details--lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___--_lambda_call__lambda_ad1d.c)
 *     ??1StateRepoNewMenuCache@@QEAA@XZ @ 0x1805DD27C (--1StateRepoNewMenuCache@@QEAA@XZ.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1805DDDC0 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 *     wil::details::lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___::_lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___ @ 0x1805E2FF8 (wil--details--lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___--_lambda_call__lambda_9ddb.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805E9A34 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18006B5AC (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

void __fastcall FreeNewMenuEntries(_QWORD *a1)
{
  unsigned __int64 i; // rbx
  NewMenuEntry *v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(NewMenuEntry **)(*a1 + 8 * i);
    if ( v3 )
      NewMenuEntry::`scalar deleting destructor'(v3);
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)a1);
}
