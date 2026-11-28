/*
 * XREFs of ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x180024E04
 * Callers:
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800252C0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800DB4EC (--1CFSDropTarget@@EEAA@XZ.c)
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109BE0 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18060ECB0 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18007C4E0 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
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
