/*
 * XREFs of ?start@?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180132798
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA?AV?$test_watcher@U_tip_DisableSpotlightCollectionTest@@@0@XZ @ 0x180122AF0 (--$start_and_watch_errors@V-$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA-AV-$t.c)
 * Callees:
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x1800A43C8 (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@V?$test_merged_data@U_tip_DisableSpotlightCollectionTest@@@details@tip@@$$V@std@@YA?AV?$shared_ptr@V?$test_merged_data@U_tip_DisableSpotlightCollectionTest@@@details@tip@@@0@XZ @ 0x180122924 (--$make_shared@V-$test_merged_data@U_tip_DisableSpotlightCollectionTest@@@details@tip@@$$V@std@@.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall tip::tip_test<_tip_DisableSpotlightCollectionTest>::start(__int64 *a1, _OWORD *a2)
{
  __int64 v4; // rax
  std::_Ref_count_base *v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-10h]

  v4 = *a1;
  if ( *a1 && (*(_QWORD *)(v4 + 128) || (*(_DWORD *)(v4 + 32) & 0x100) != 0) )
  {
    *a1 = 0LL;
    v5 = (std::_Ref_count_base *)a1[1];
    a1[1] = 0LL;
    v4 = 0LL;
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
      v4 = *a1;
    }
  }
  if ( !v4 )
  {
    v6 = std::make_shared<tip::details::test_merged_data<_tip_DisableSpotlightCollectionTest>,>(&v11);
    v7 = *v6;
    v8 = v6[1];
    *v6 = 0LL;
    v6[1] = 0LL;
    *a1 = v7;
    v9 = (std::_Ref_count_base *)a1[1];
    a1[1] = v8;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  tip::details::test_common_data<0>::start(*a1 + 8, a2);
  return a2;
}
