/*
 * XREFs of ?SetPreviewTest@CReadingPaneCallback@@UEAAXU_GUID@@@Z @ 0x180124600
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801197CC (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?open@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z @ 0x1801249D4 (-open@-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOption.c)
 */

void __fastcall CReadingPaneCallback::SetPreviewTest(CReadingPaneCallback *this, struct _GUID *a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = (__int128)*a2;
  tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::open(&v3, &v4);
  std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=((_QWORD *)this + 3, (__int64 *)&v3);
  if ( *((_QWORD *)&v3 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v3 + 1));
}
