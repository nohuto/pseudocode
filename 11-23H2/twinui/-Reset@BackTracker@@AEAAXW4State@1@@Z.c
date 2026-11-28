/*
 * XREFs of ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180082988
 * Callers:
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x18008277C (-Destroy@BackTracker@@AEAAXXZ.c)
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180082910 (-TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ @ 0x1800829C8 (-ResetInAppBackState@BackTracker@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x180091A58 (-RemoveAll@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimpl.c)
 */

__int64 __fastcall BackTracker::Reset(__int64 a1, int a2)
{
  __int64 result; // rax

  BackTracker::ResetInAppBackState((BackTracker *)a1);
  result = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(a1 + 144);
  *(_DWORD *)(a1 + 528) = a2;
  *(_BYTE *)(a1 + 532) = 0;
  return result;
}
