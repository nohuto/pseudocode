/*
 * XREFs of ??1?$test_watcher@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA@XZ @ 0x180122BD4
 * Callers:
 *     ?DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ @ 0x180123F24 (-DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ.c)
 *     _CModifiedState::DisableSpotlightCollectionHelper_::_1_::dtor$0 @ 0x1801240DD (_CModifiedState--DisableSpotlightCollectionHelper_--_1_--dtor$0.c)
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z @ 0x180130BB4 (-_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z.c)
 *     _CDesktopWallpaper::_DisableSpotlightCollectionHelper_::_1_::dtor$0 @ 0x180130D41 (_CDesktopWallpaper--_DisableSpotlightCollectionHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall tip::test_watcher<_tip_DisableSpotlightCollectionTest>::~test_watcher<_tip_DisableSpotlightCollectionTest>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 56);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
