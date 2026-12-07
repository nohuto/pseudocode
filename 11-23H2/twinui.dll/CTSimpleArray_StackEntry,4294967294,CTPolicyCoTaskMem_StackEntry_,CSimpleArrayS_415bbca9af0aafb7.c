/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z
 * Callers:
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z
 *     ?ForgetApplicationView@BackStack@@QEAAJPEAUIApplicationView@@@Z
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z
 *     _lambda_2af603d0a1e9ddcdda021fedadba6951_::operator()
 * Callees:
 *     ??_GStackEntry@@QEAAPEAXI@Z
 *     memmove_0
 */

__int64 __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( a2 >= a1[1] )
  {
    return 2147650721LL;
  }
  v5 = 3 * a2;
  StackEntry::`scalar deleting destructor'((StackEntry *)(*a1 + 24 * a2));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
  {
    memmove_0((void *)(*a1 + 8 * v5), (const void *)(*a1 + 8 * v5 + 24), 24 * (v6 - a2) - 24);
  }
  --a1[1];
  return 0LL;
}
