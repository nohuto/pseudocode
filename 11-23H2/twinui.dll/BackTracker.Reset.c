/*
 * XREFs of ?Reset@BackTracker@@AEAAXW4State@1@@Z
 * Callers:
 *     ?Destroy@BackTracker@@AEAAXXZ
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ
 */

void __fastcall BackTracker::Reset(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // ebx

  v4 = a2;
  BackTracker::ResetInAppBackState((BackTracker *)a1, a2, a3, a4);
  CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(a1 + 144);
  *(_DWORD *)(a1 + 528) = v4;
  *(_BYTE *)(a1 + 532) = 0;
}
