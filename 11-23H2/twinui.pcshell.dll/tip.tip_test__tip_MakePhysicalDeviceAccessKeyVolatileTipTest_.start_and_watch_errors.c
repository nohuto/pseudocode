/*
 * XREFs of ?start_and_watch_errors@?$tip_test@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@2@XZ
 * Callers:
 *     ?HandlePhysicalDeviceAccess@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@details@tip@@@std@@QEAA@XZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip::tip_test<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>::start_and_watch_errors(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  void *v5; // rax
  __int64 PhysicalDeviceAccessKeyVolatileTip; // rax
  std::_Ref_count_base *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  if ( v4 && tip::details::test_common_data<1>::has_ever_started(v4 + 8) )
  {
    std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)a1);
  }
  if ( !*a1 )
  {
    v5 = operator new(208LL);
    PhysicalDeviceAccessKeyVolatileTip = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>((__int64)v5);
    *a1 = PhysicalDeviceAccessKeyVolatileTip + 16;
    v7 = (std::_Ref_count_base *)a1[1];
    a1[1] = PhysicalDeviceAccessKeyVolatileTip;
    if ( v7 )
    {
      std::_Ref_count_base::_Decref(v7);
    }
  }
  tip::details::test_common_data<1>::start(*a1 + 8, &v9);
  *(_QWORD *)a2 = &tip::test_watcher<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a2 + 8),
    (struct wil::details::IFailureCallback *)a2,
    0LL,
    *a1 != 0);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    (_QWORD *)(a2 + 48),
    a1);
  return a2;
}
