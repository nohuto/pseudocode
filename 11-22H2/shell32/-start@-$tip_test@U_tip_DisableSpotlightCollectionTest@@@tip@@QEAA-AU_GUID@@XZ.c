/*
 * XREFs of ?start@?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180615194
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA?A_PXZ @ 0x18060ACBC (--$start_and_watch_errors@V-$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA-A_PXZ.c)
 * Callees:
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x18002054C (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287760 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_DisableSpotlightCollectionTest@@@details@tip@@@std@@QEAA@XZ @ 0x180609528 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_DisableSpotlightCollectionTest@@@details@ti.c)
 */

_OWORD *__fastcall tip::tip_test<_tip_DisableSpotlightCollectionTest>::start(__int64 *a1, _OWORD *a2)
{
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx
  LPVOID v6; // rax
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rdx

  v4 = *a1;
  if ( v4 )
  {
    if ( tip::details::test_common_data<1>::has_ever_started(v4 + 8) )
    {
      *a1 = 0LL;
      v5 = (std::_Ref_count_base *)a1[1];
      a1[1] = 0LL;
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
    }
  }
  if ( !*a1 )
  {
    v6 = operator new(0xC8uLL);
    if ( v6 )
      v7 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_DisableSpotlightCollectionTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_DisableSpotlightCollectionTest>>((__int64)v6);
    else
      v7 = 0LL;
    *a1 = v7 + 16;
    v8 = (std::_Ref_count_base *)a1[1];
    a1[1] = v7;
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
  tip::details::test_common_data<0>::start(*a1 + 8, a2);
  return a2;
}
