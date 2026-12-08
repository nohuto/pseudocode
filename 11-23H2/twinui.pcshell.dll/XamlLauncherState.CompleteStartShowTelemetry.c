/*
 * XREFs of ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 * Callers:
 *     ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 *     ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ
 *     ?OnStartDestroyed@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ
 *     ?OnStartLaunchResult@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@H@Z
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ
 * Callees:
 *     ??1FocusHoldingTank@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelStartTelemetryTimeout@XamlLauncherState@@AEAAX_N@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?LauncherOpened@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXIIW4Mode@LauncherTelemetry@@@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveMonitorNotification@@UIActiveZBandNotificationForMonitor@@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     _lambda_970a4c8158850becbf4915e24a83312a_::__lambda_970a4c8158850becbf4915e24a83312a_
 *     _lambda_970a4c8158850becbf4915e24a83312a_::_lambda_970a4c8158850becbf4915e24a83312a_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_970a4c8158850becbf4915e24a83312a___
 */

void __fastcall XamlLauncherState::CompleteStartShowTelemetry(
        XamlLauncherState *this,
        int a2,
        struct CommonStartTelemetry::LauncherInvokeActivity *a3)
{
  FocusHoldingTank *v3; // rdi
  volatile int *v7; // rdx
  volatile signed __int32 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // r8
  int v12; // edi
  volatile int *v13; // rdx
  volatile int *v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  XamlLauncherState *v16; // [rsp+40h] [rbp+8h] BYREF
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF

  v3 = (FocusHoldingTank *)*((_QWORD *)this + 135);
  *((_QWORD *)this + 135) = 0LL;
  if ( v3 )
  {
    FocusHoldingTank::~FocusHoldingTank(v3, a2);
    operator delete(v3);
  }
  XamlLauncherState::CancelStartTelemetryTimeout((_TP_TIMER **)this, a2 < 0);
  CommonStartTelemetry::LauncherInvokeActivity::LauncherOpened(
    (__int64)a3,
    *((_DWORD *)this + 74),
    *((_DWORD *)this + 75),
    23);
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 0;
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)a3,
    a2);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 119) )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete((IUnknown *)this + 119);
  }
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 120) )
  {
    *((_QWORD *)this + 123) = *std::chrono::steady_clock::now(&v16);
    v16 = this;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((XamlLauncherState *)((char *)this + 60), v7);
    v8 = (volatile signed __int32 *)lambda_970a4c8158850becbf4915e24a83312a_::_lambda_970a4c8158850becbf4915e24a83312a_(
                                      &v17,
                                      (volatile int *)&v16);
    v12 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_970a4c8158850becbf4915e24a83312a___(
            v10,
            v9,
            v11,
            v8);
    lambda_970a4c8158850becbf4915e24a83312a_::__lambda_970a4c8158850becbf4915e24a83312a_(&v17, v13);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1951LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor>>::Release(
      (__int64)this,
      v14);
  }
}
