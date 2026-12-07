/*
 * XREFs of ?open@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z
 * Callers:
 *     ?SetPreviewTest@CReadingPaneCallback@@UEAAXU_GUID@@@Z
 * Callees:
 *     ??$?0PEAU_GUID@@AEAW4TestRetrievalOptions@@@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@QEAA@$$QEAPEAU_GUID@@AEAW4TestRetrievalOptions@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     __security_check_cookie
 */

char __fastcall tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::open(_QWORD *a1, __int64 a2)
{
  LPVOID v3; // rax
  std::_Ref_count_base *v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-30h]
  unsigned int v8[4]; // [rsp+30h] [rbp-28h] BYREF

  v8[0] = 0;
  v6 = a2;
  v3 = operator new(0x120uLL);
  if ( v3 )
  {
    v4 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>::_Ref_count_obj2<tip::details::test_merged_data<PreviewPaneTip::_tip_PreviewPaneTest>>(
                                   (__int64)v3,
                                   &v6,
                                   v8);
  }
  else
  {
    v4 = 0LL;
  }
  v6 = (__int64)v4 + 16;
  v7 = v4;
  std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(a1, &v6);
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  return tip::details::test_common_data<1>::has_ever_started(*a1 + 8LL);
}
