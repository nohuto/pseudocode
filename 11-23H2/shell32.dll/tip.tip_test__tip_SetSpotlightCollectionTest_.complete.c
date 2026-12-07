/*
 * XREFs of ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ
 * Callers:
 *     ??1CFSDropTarget@@EEAA@XZ
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 */

void __fastcall tip::tip_test<_tip_SetSpotlightCollectionTest>::complete(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    tip::details::test_common_data<0>::complete(v1 + 8);
  }
}
