/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_InitCoro$2
 * Callees:
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAUDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAUDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DiscoverabilityManagerTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1ThreadErrorContext@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ??C?$test_data_control@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEBAPEAU_tip_DiscoverabilityManagerTipTest@@XZ
 *     ??C?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA?AV?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CastDiscoverability_Bugfix@@@details@wil@@QEAA_NXZ
 *     ?CheckFallbackTriggerCondition@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?complete@?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAAXXZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?get_strong@?$implements@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@U13456@UIWindowTabHost@3456@Uimmersive_shell_component@6@UIApplicationViewChangeListener@@UIImmersiveSettingsCacheNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$cloaked@UIWindowTabHostInternal@Shell@Internal@Windows@@@6@@winrt@@QEAA?AU?$com_ptr@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?GetDaysDiffFromLastNotified@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_JAEAU_SYSTEMTIME@@@Z
 *     ?InitializeData@Utils@implementation@Shell@Internal@Windows@winrt@@SA_NAEAH0AEAU_SYSTEMTIME@@@Z
 *     ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?QueryMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?release_ref@?$com_ptr@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?release_ref@?$com_ptr@VJointResize@@@winrt@@AEAAXXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowSnapSignalsForActivities@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_7665cabc6d6b1a64e10da2efd5de6762_::operator()
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // r15
  _QWORD *v3; // rax
  __int64 v4; // r13
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rdx
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 *v15; // r12
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, GUID *, GUID *, __int64); // rbx
  int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r8
  int *v22; // r9
  int v23; // eax
  int v24; // edi
  const char *v25; // r9
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  int v29; // [rsp+20h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v1 = a1;
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_32;
      case 2:
        v2 = a1 + 16;
        tip::start_and_watch_errors<tip::tip_test<_tip_DiscoverabilityManagerTipTest>>((struct wil::details::IFailureCallback *)(a1 + 16));
        v3 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->(a1 + 16, (_QWORD *)(a1 + 80));
        *(_DWORD *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v3) + 56) = 0;
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)(a1 + 80));
        v4 = *(_QWORD *)(a1 + 257);
        winrt::Windows::Internal::Shell::implementation::Utils::InitializeData(
          (LPBYTE)(v4 + 528),
          (LPBYTE)(v4 + 532),
          (struct _SYSTEMTIME *)(v4 + 512));
        if ( *(_QWORD *)(v4 + 528) >= 6uLL
          || *(int *)(v4 + 528) > 0
          && winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::GetDaysDiffFromLastNotified(
               v5,
               (struct _SYSTEMTIME *)(v4 + 512)) < 30 )
        {
          v28 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->(a1 + 16, (_QWORD *)(a1 + 96));
          *(_BYTE *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v28) + 14) = 1;
          tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)(a1 + 96));
          tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::complete(a1 + 16);
          tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>(a1 + 16);
        }
        else
        {
          *(_BYTE *)(v4 + 536) = winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::CheckFallbackTriggerCondition((const SYSTEMTIME *)v4);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastDiscoverability_Bugfix>::__private_IsEnabled(
                 `wil::Feature<__WilFeatureTraits_Feature_CastDiscoverability_Bugfix>::GetImpl'::`2'::impl,
                 v6,
                 v7,
                 v8) )
          {
            if ( !winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::QueryMiracastSupported(v10) )
            {
              if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool(a1 + 16) )
              {
                v13 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->(a1 + 16, (_QWORD *)(a1 + 112));
                *(_BYTE *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v13) + 13) = 1;
                tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)(a1 + 112));
                tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::complete(a1 + 16);
              }
LABEL_10:
              tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>(a1 + 16);
              goto LABEL_31;
            }
          }
          else if ( !winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::IsMiracastSupported(
                       v10,
                       v9,
                       v11,
                       v12) )
          {
            if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool(a1 + 16) )
            {
              v14 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->(a1 + 16, (_QWORD *)(a1 + 128));
              *(_BYTE *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v14) + 13) = 1;
              tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)(a1 + 128));
              tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::complete(a1 + 16);
            }
            goto LABEL_10;
          }
          v15 = (__int64 *)(a1 + 144);
          winrt::implements<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::Shell::WindowTabHost,winrt::Windows::Internal::Shell::IWindowTabHost,winrt::immersive_shell_component,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,winrt::cloaked<Windows::Internal::Shell::IWindowTabHostInternal>>::get_strong(
            v4,
            (_QWORD *)(a1 + 144));
          v16 = *(_QWORD *)(a1 + 265);
          v17 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64))(*(_QWORD *)v16 + 24LL);
          winrt::com_ptr<JointResize>::release_ref((__int64 *)(v4 + 112));
          try
          {
            v18 = v17(
                    v16,
                    &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                    &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                    v4 + 112);
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                82LL,
                (__int64)"pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp",
                (const char *)(unsigned int)v18,
                v29);
            }
            v20 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *>(
                    v4 + 128,
                    *(_QWORD *)(v4 + 112),
                    v19);
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                87LL,
                (__int64)"pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp",
                (const char *)(unsigned int)v20,
                v4);
            }
            *(_QWORD *)(a1 + 152) = a1 + 265;
            *(_QWORD *)(a1 + 160) = v4;
            *(_QWORD *)(a1 + 168) = retaddr;
            *(_QWORD *)(a1 + 176) = "pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp";
            *(_QWORD *)(a1 + 184) = 0LL;
            *(_WORD *)(a1 + 192) = 97;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowSnapSignalsForActivities>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_WindowSnapSignalsForActivities>::GetImpl'::`2'::impl,
              1u,
              v21,
              v22);
            wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)(a1 + 240));
            v23 = lambda_7665cabc6d6b1a64e10da2efd5de6762_::operator()((__int64 **)(a1 + 152));
            v24 = v23;
            if ( v23 < 0 )
            {
              wil::details::ReportFeatureError(
                (wil::details *)(unsigned int)v23,
                a1 + 240,
                (struct wil::ThreadErrorContext *)0x119D464,
                a1 + 168);
            }
            wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a1 + 240));
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                97LL,
                (__int64)"pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp",
                (const char *)(unsigned int)v24,
                v4);
            }
            *(_BYTE *)(v4 + 464) = 1;
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x65,
              (__int64)"pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp",
              v25);
            v1 = a1;
            v2 = a1 + 16;
            v15 = (__int64 *)(a1 + 144);
          }
          if ( !*(_BYTE *)(v4 + 464) )
          {
            v26 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->(v2, (_QWORD *)(v1 + 200));
            *(_BYTE *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v26) + 8) = 1;
            tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)(v1 + 200));
            tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::complete(v2);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v4 + 24) + 56LL))(v4 + 24, 0LL);
          }
          if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool(v2) )
          {
            v27 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->(v2, (_QWORD *)(v1 + 216));
            *(_BYTE *)(tip::test_data_control<_tip_DiscoverabilityManagerTipTest>::operator->(v27) + 15) = 1;
            tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)(v1 + 216));
            tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::complete(v2);
          }
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::WindowTabHost>::release_ref(v15);
          tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>(v2);
        }
LABEL_31:
        std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
          v1,
          (_BYTE *)(v1 + 232));
LABEL_32:
        if ( *(_WORD *)(v1 + 10) )
        {
          operator delete((void *)v1);
        }
        break;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
