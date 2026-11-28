/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18039BBCC
 * Callers:
 *     _lambda_2af603d0a1e9ddcdda021fedadba6951_::operator() @ 0x1800636A8 (_lambda_2af603d0a1e9ddcdda021fedadba6951_--operator().c)
 *     ?ForgetApplicationView@BackStack@@QEAAJPEAUIApplicationView@@@Z @ 0x18006CB9C (-ForgetApplicationView@BackStack@@QEAAJPEAUIApplicationView@@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x18039A8D8 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x18039AA44 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x18039AD14 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18039B3F8 (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x18039B76C (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039B7F0 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 *     ??_GStackEntry@@QEAAPEAXI@Z @ 0x1803986A0 (--_GStackEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 3 * a2;
  StackEntry::`scalar deleting destructor'((StackEntry *)(*a1 + 24 * a2));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
    memmove_0((void *)(*a1 + 8 * v5), (const void *)(*a1 + 8 * v5 + 24), 24 * (v6 - a2) - 24);
  --a1[1];
  return 0LL;
}
