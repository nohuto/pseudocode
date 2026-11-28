/*
 * XREFs of ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x18006BC44
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18006B728 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x1800A5DA0 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18055B520 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18006BC68 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 */

__int64 __fastcall tip::tip_test<_tip_SetSpotlightCollectionTest>::complete(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip::details::test_common_data<0>::complete(v1 + 8);
  return result;
}
