/*
 * XREFs of ?WindowSnapStateChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FallbackTriggerConditionMet@W4InvokeType@@@DiscoverablityManagerTelemetry@@SAX$$QEAW4InvokeType@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DiscoverabilityManagerTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ??C?$test_data_control@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEBAPEAU_tip_DiscoverabilityManagerTipTest@@XZ
 *     ??C?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA?AV?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CastDiscoverability_Bugfix@@@details@wil@@QEAA_NXZ
 *     ?complete@?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAAXXZ
 *     ?InitializeDeviceLoading@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?LaunchActionCenterNotification@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SnappedChangedConditionMet@DiscoverablityManagerTelemetry@@SAXXZ
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::WindowSnapStateChanged(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 v8; // rdx
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *v9; // rcx
  __int64 v10; // r8
  int *v11; // r9
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  _QWORD *v17; // rax
  __int64 v19[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v20[64]; // [rsp+30h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  int v22; // [rsp+98h] [rbp+28h] BYREF

  tip::start_and_watch_errors<tip::tip_test<_tip_DiscoverabilityManagerTipTest>>((struct wil::details::IFailureCallback *)v20);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastDiscoverability_Bugfix>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_CastDiscoverability_Bugfix>::GetImpl'::`2'::impl,
         v5,
         v6,
         v7)
    && !winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::IsMiracastSupported(v9, v8, v10, v11) )
  {
    if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v20) )
    {
      v12 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v20, v19);
      *(_BYTE *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v12) + 13) = 1;
LABEL_13:
      tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>(v19);
      tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::complete((__int64)v20);
    }
LABEL_14:
    v16 = 0;
    goto LABEL_15;
  }
  if ( a3 != 1 )
  {
    goto LABEL_14;
  }
  v13 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v20, v19);
  *(_DWORD *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v13) + 56) = 2;
  tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>(v19);
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeDeviceLoading((winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *)(a1 - 8));
  v14 = winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::LaunchActionCenterNotification((winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *)(a1 - 8));
  v16 = v14;
  if ( v14 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 528) )
    {
      v22 = 2;
      DiscoverablityManagerTelemetry::FallbackTriggerConditionMet<enum InvokeType>(&v22);
    }
    else
    {
      DiscoverablityManagerTelemetry::SnappedChangedConditionMet(v15);
    }
    if ( !tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v20) )
    {
      goto LABEL_14;
    }
    v17 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v20, v19);
    *(_BYTE *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v17) + 14) = 1;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    186LL,
    (__int64)"pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp",
    (const char *)(unsigned int)v14);
LABEL_15:
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v20);
  return v16;
}
