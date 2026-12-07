/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     _UndockedSearchAppExperienceManager::Hide_::_1_::dtor$3
 *     _UndockedSearchAppExperienceManager::HideWithArgs_::_1_::dtor$3
 *     _UndockedSearchAppExperienceManager::OnLastResortSuspensionTimer_::_1_::dtor$0
 *     _UndockedSearchAppExperienceManager::RequestSearchAppToHideInternal_::_1_::dtor$0
 * Callees:
 *     ?Release@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@AEAAKXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *(volatile signed __int32 **)(a1 + 48);
  if ( v2 )
  {
    tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release(v2);
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  }
}
