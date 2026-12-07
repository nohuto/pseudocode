/*
 * XREFs of ?OnApplicationViewChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_back_internal@AEBI@?$deque@IV?$allocator@I@std@@@std@@AEAAXAEBI@Z
 *     ??$FallbackTriggerConditionMet@W4InvokeType@@@DiscoverablityManagerTelemetry@@SAX$$QEAW4InvokeType@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DiscoverabilityManagerTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ??C?$test_data_control@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEBAPEAU_tip_DiscoverabilityManagerTipTest@@XZ
 *     ??C?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA?AV?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CastDiscoverability_Bugfix@@@details@wil@@QEAA_NXZ
 *     ?complete@?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAAXXZ
 *     ?FocusChangedConditionMet@DiscoverablityManagerTelemetry@@SAXXZ
 *     ?InitializeDeviceLoading@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?LaunchActionCenterNotification@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::OnApplicationViewChanged(
        __int64 a1,
        __int64 a2,
        int a3)
{
  double v3; // xmm0_8
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rdx
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  unsigned int v13; // ebx
  _QWORD *v14; // rax
  bool v15; // zf
  _QWORD *v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // r14d
  _QWORD *v20; // rax
  __int64 v22[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v23[64]; // [rsp+30h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  tip::start_and_watch_errors<tip::tip_test<_tip_DiscoverabilityManagerTipTest>>((struct wil::details::IFailureCallback *)v23);
  v13 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastDiscoverability_Bugfix>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_CastDiscoverability_Bugfix>::GetImpl'::`2'::impl,
          v6,
          v7,
          v8)
    || winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::IsMiracastSupported(v10, v9, v11, v12) )
  {
    if ( a3 == 7 )
    {
      if ( (LODWORD(v22[0]) = (int)_Xtime_get_ticks() / 10000000,
            std::deque<unsigned int>::_Emplace_back_internal<unsigned int const &>(a1 + 472, (unsigned int *)v22),
            *(_QWORD *)(a1 + 504) >= 0xAuLL)
        && ((_o__difftime64(
               LODWORD(v22[0]),
               *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 480)
                                           + 8 * ((*(_QWORD *)(a1 + 496) >> 2) & (*(_QWORD *)(a1 + 488) - 1LL)))
                               + 4 * (*(_QWORD *)(a1 + 496) & 3LL))),
             v15 = *(_QWORD *)(a1 + 504) == 1LL,
             --*(_QWORD *)(a1 + 504),
             !v15)
          ? ++*(_QWORD *)(a1 + 496)
          : (*(_QWORD *)(a1 + 496) = 0LL),
            v3 <= 300.0)
        || *(_BYTE *)(a1 + 536) )
      {
        v22[0] = 0LL;
        if ( winrt::Windows::Foundation::operator==(
               (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 456),
               v22) )
        {
          winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeDeviceLoading((winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *)a1);
        }
        else
        {
          v16 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v23, v22);
          *(_DWORD *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v16) + 56) = 1;
          tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>(v22);
          v17 = winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::LaunchActionCenterNotification((winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *)a1);
          v19 = v17;
          if ( v17 >= 0 )
          {
            if ( *(_BYTE *)(a1 + 536) )
            {
              LODWORD(v22[0]) = 1;
              DiscoverablityManagerTelemetry::FallbackTriggerConditionMet<enum InvokeType>((int *)v22);
            }
            else
            {
              DiscoverablityManagerTelemetry::FocusChangedConditionMet(v18);
            }
            if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v23) )
            {
              v20 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v23, v22);
              *(_BYTE *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v20) + 14) = 1;
              goto LABEL_21;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              254LL,
              (__int64)"pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp",
              (const char *)(unsigned int)v17);
            v13 = v19;
          }
        }
      }
    }
  }
  else if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v23) )
  {
    v14 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v23, v22);
    *(_BYTE *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v14) + 13) = 1;
LABEL_21:
    tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>(v22);
    tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::complete((__int64)v23);
  }
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v23);
  return v13;
}
