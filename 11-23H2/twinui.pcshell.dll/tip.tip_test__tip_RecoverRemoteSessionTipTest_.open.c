/*
 * XREFs of ?open@?$tip_test@U_tip_RecoverRemoteSessionTipTest@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z
 * Callers:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_RecoverRemoteSessionTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ?RestoreRemoteSystemsDataAndNotifyOnRemote@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@AEBV?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@Z
 * Callees:
 *     ??0?$test_merged_data@U_tip_RecoverRemoteSessionTipTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@UViewEventRegistration@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 */

char __fastcall tip::tip_test<_tip_RecoverRemoteSessionTipTest>::open(_QWORD *a1)
{
  _DWORD *v2; // rdi
  HSTRING_HEADER v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = operator new(304LL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_RecoverRemoteSessionTipTest>>::`vftable';
  tip::details::test_merged_data<_tip_RecoverRemoteSessionTipTest>::test_merged_data<_tip_RecoverRemoteSessionTipTest>(
    (__int64)(v2 + 4),
    0LL,
    0);
  v4.Reserved.Reserved1 = v2 + 4;
  *(_QWORD *)&v4.Reserved.Reserved2[8] = v2;
  std::shared_ptr<ViewEventRegistration>::operator=((HSTRING_HEADER *)a1, &v4);
  if ( *(_QWORD *)&v4.Reserved.Reserved2[8] )
  {
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v4.Reserved.Reserved2[8]);
  }
  return tip::details::test_common_data<1>::has_ever_started(*a1 + 8LL);
}
