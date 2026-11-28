/*
 * XREFs of ??1?$CCoSimpleArray@PEAX$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAX@@@@QEAA@XZ @ 0x180205080
 * Callers:
 *     _CEdgeUiManager::CEdgeUiManager_::_1_::dtor$1 @ 0x1800F9FE8 (_CEdgeUiManager--CEdgeUiManager_--_1_--dtor$1.c)
 *     _CWaitForApplications::_PerformWait_::_1_::dtor$0 @ 0x18034632F (_CWaitForApplications--_PerformWait_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *>>::~CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *>>(
        __int64 a1)
{
  CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll(a1);
}
