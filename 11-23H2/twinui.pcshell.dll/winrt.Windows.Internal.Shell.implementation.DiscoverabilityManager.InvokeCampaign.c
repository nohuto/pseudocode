/*
 * XREFs of ?InvokeCampaign@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 * Callers:
 *     ?LaunchActionCenterNotification@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_DiscoverabilityManagerTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CastDiscoverabilityNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CastDiscoverabilityNotification@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?CleanUp@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ConfigureRegistryKeys@Utils@implementation@Shell@Internal@Windows@winrt@@SAXKHAEAU_SYSTEMTIME@@@Z
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CastDiscoverabilityNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InvokeCampaign(
        winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  char IsEnabled; // al
  int *v9; // r9
  unsigned int v10; // ecx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  std::_Ref_count_base *v15; // [rsp+28h] [rbp-50h]
  _BYTE v16[8]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-18h] BYREF
  std::_Ref_count_base *v20; // [rsp+68h] [rbp-10h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastDiscoverabilityNotification>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_CastDiscoverabilityNotification>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    tip::open_and_watch_errors<tip::tip_test<_tip_DiscoverabilityManagerTipTest>>((struct wil::details::IFailureCallback *)v16);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastDiscoverabilityNotification>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_CastDiscoverabilityNotification>::GetImpl'::`2'::impl,
                  v5,
                  v6,
                  v7);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastDiscoverabilityNotification>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CastDiscoverabilityNotification>::GetImpl'::`2'::impl,
      IsEnabled != 0,
      1u,
      v9);
    GetSystemTime((LPSYSTEMTIME)this + 32);
    v10 = *((_DWORD *)this + 132) + 1;
    *((_DWORD *)this + 132) = v10;
    if ( v10 >= 6 )
    {
      *((_DWORD *)this + 133) = 1;
    }
    winrt::Windows::Internal::Shell::implementation::Utils::ConfigureRegistryKeys(
      v10,
      *((_DWORD *)this + 133),
      (const BYTE *)this + 512);
    if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v16) )
    {
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v14,
        &v19);
      v11 = v14;
      tip::details::test_common_data<1>::begin_update(v14 + 8);
      v12 = v11 + 192;
      if ( !v11 )
      {
        v12 = 16LL;
      }
      *(_BYTE *)v12 = 1;
      if ( v11 )
      {
        tip::details::test_common_data<1>::end_update(v11 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v14);
      }
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
      tip::details::test_common_data<1>::complete(v19 + 8);
    }
    winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::CleanUp(this);
    if ( v20 )
    {
      std::_Ref_count_base::_Decref(v20);
    }
    if ( v18 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
    }
  }
  return 0LL;
}
