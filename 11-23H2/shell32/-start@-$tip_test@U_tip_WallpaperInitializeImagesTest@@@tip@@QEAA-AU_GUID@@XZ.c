/*
 * XREFs of ?start@?$tip_test@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x18015701C
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_WallpaperInitializeImagesTest@@@tip@@@tip@@YA?A_PXZ @ 0x180151AE0 (--$start_and_watch_errors@V-$tip_test@U_tip_WallpaperInitializeImagesTest@@@tip@@@tip@@YA-A_PXZ.c)
 * Callees:
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x18002561C (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_WallpaperInitializeImagesTest@@@details@tip@@@std@@QEAA@XZ @ 0x180151380 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_WallpaperInitializeImagesTest@@@details@tip.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287710 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall tip::tip_test<_tip_WallpaperInitializeImagesTest>::start(
        __int64 *a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  std::_Ref_count_base *v7; // rcx
  LPVOID v8; // rax
  __int64 v9; // rcx
  std::_Ref_count_base *v10; // rdx

  v6 = *a1;
  if ( v6 )
  {
    if ( (unsigned __int8)tip::details::test_common_data<1>::has_ever_started(v6 + 8, a2, a3, a4) )
    {
      *a1 = 0LL;
      v7 = (std::_Ref_count_base *)a1[1];
      a1[1] = 0LL;
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
    }
  }
  if ( !*a1 )
  {
    v8 = operator new(0xC8uLL);
    if ( v8 )
      v9 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_WallpaperInitializeImagesTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_WallpaperInitializeImagesTest>>((__int64)v8);
    else
      v9 = 0LL;
    *a1 = v9 + 16;
    v10 = (std::_Ref_count_base *)a1[1];
    a1[1] = v9;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  tip::details::test_common_data<0>::start(*a1 + 8, a2);
  return a2;
}
