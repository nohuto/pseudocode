/*
 * XREFs of ?open@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180123374
 * Callers:
 *     ?SetPreviewTest@CReadingPaneCallback@@UEAAXU_GUID@@@Z @ 0x180122FA0 (-SetPreviewTest@CReadingPaneCallback@@UEAAXU_GUID@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180117D00 (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ??$?0PEAU_GUID@@AEAW4TestRetrievalOptions@@@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@QEAA@$$QEAPEAU_GUID@@AEAW4TestRetrievalOptions@@@Z @ 0x180122294 (--$-0PEAU_GUID@@AEAW4TestRetrievalOptions@@@-$_Ref_count_obj2@V-$test_merged_data@U_tip_PreviewP.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287760 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 */

__int64 __fastcall tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::open(_QWORD *a1, __int64 a2)
{
  LPVOID v3; // rax
  std::_Ref_count_base *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-30h]
  unsigned int v11[4]; // [rsp+30h] [rbp-28h] BYREF

  v11[0] = 0;
  v9 = a2;
  v3 = operator new(0x120uLL);
  if ( v3 )
    v4 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>(
                                   (__int64)v3,
                                   &v9,
                                   v11);
  else
    v4 = 0LL;
  v9 = (__int64)v4 + 16;
  v10 = v4;
  std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(a1, &v9);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return tip::details::test_common_data<1>::has_ever_started(*a1 + 8LL, v5, v6, v7);
}
