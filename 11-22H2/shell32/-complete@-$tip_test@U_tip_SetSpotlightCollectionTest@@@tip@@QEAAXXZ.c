/*
 * XREFs of ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x18002162C
 * Callers:
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800201F0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800DACFC (--1CFSDropTarget@@EEAA@XZ.c)
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109530 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18060F6B0 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x180083110 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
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
