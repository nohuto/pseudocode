/*
 * XREFs of ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$StartRunningWithoutCortana@J@StartWindowTelemetry@@SAX$$QEAJ@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?CortanaViewDestroyedWhileVisible@StartWindowTelemetry@@SAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?Provider@LauncherTelemetryLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?StartStayedUpWhenCortanaCrashed@StartWindowTelemetry@@SAXXZ
 *     ?TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::OnCortanaDestroyed(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int v4; // esi
  char v5; // r14
  XamlLauncherState *v6; // rdi
  __int64 v7; // rcx
  int *v8; // r9
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  volatile signed __int32 *v12; // [rsp+80h] [rbp+30h] BYREF
  int v13; // [rsp+98h] [rbp+48h] BYREF

  v4 = *((_DWORD *)this + 16);
  v5 = 1;
  v6 = (XamlLauncherState *)((char *)this + 24);
  if ( XamlLauncherState::IsStartVisible((XamlLauncherState *)((char *)this + 24)) )
  {
    goto LABEL_12;
  }
  if ( v4 == 1 )
  {
    goto LABEL_9;
  }
  if ( v4 != 2 )
  {
    if ( v4 == 3 || v4 == 4 || v4 == 18 )
    {
LABEL_9:
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                    (volatile signed __int32 **)this + 119,
                    (__int64 *)&v12)
               + 270) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(&v12);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 120) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                      (volatile signed __int32 **)this + 120,
                      &v12)
        + 285) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>(&v12);
      }
      v5 = 0;
      *((_BYTE *)this + 1043) = 1;
      *((_DWORD *)this + 16) = 1;
      LODWORD(v12) = -2147467260;
      StartWindowTelemetry::StartRunningWithoutCortana<long>((int *)&v12);
      goto LABEL_12;
    }
    if ( v4 != 19 )
    {
      if ( (unsigned int)(v4 - 20) > 1 )
      {
        goto LABEL_12;
      }
      goto LABEL_9;
    }
  }
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                (volatile signed __int32 **)this + 119,
                (__int64 *)&v12)
           + 270) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(&v12);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 120) )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                  (volatile signed __int32 **)this + 120,
                  &v12)
    + 285) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>(&v12);
  }
  XamlLauncherState::TryToCompleteStartShowWithoutCortana((volatile signed __int32 **)this);
LABEL_12:
  if ( XamlLauncherState::IsCortanaVisible(v6) )
  {
    *((_QWORD *)this + 132) = 0LL;
    XamlLauncherState::PostCortanaOrSearchVisibility(this, 0, 0LL, v8);
  }
  if ( v5 )
  {
    if ( XamlLauncherState::IsCortanaVisible(v6) && XamlLauncherState::IsStartVisible(v6) )
    {
      *((_DWORD *)this + 16) = 16;
      if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 144LL))(*((_QWORD *)this + 10)) < 0 )
      {
        XamlLauncherState::OnStartFailedToGetForegroundImpl(this);
        goto LABEL_25;
      }
LABEL_30:
      StartWindowTelemetry::StartStayedUpWhenCortanaCrashed(v7);
      goto LABEL_25;
    }
    if ( XamlLauncherState::IsCortanaVisible(v6) )
    {
      StartWindowTelemetry::CortanaViewDestroyedWhileVisible(v7);
    }
    else if ( *((_DWORD *)this + 16) == 16 )
    {
      goto LABEL_30;
    }
    *((_DWORD *)this + 16) = 0;
  }
LABEL_25:
  v9 = LauncherTelemetryLogging::Provider(v7);
  if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x200000000000LL) )
  {
    LODWORD(v12) = *((_DWORD *)this + 16);
    v13 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v10,
      byte_18085C12B,
      0LL,
      v10,
      (__int64)&v13,
      (__int64)&v12);
  }
  return 0LL;
}
