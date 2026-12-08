/*
 * XREFs of ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callers:
 *     ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??0LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ??4LauncherInvokeActivity@CommonStartTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?data@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     ?IsFindInStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXXZ
 *     ?Provider@LauncherTelemetryLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TransferToCurrentThread@LauncherInvokeActivity@CommonStartTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
char __fastcall XamlLauncherState::HideStartAndCortana(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v4; // esi
  int v6; // ebx
  XamlLauncherState *v7; // r15
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 v10; // rax
  struct wil::details::IFailureCallback *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r9
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+48h] [rbp-B8h]
  char v21; // [rsp+58h] [rbp-A8h]
  _BYTE v22[48]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v23; // [rsp+90h] [rbp-70h]
  _BYTE v24[320]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = a2;
  *(_DWORD *)(a1 + 280) = a2;
  v6 = *(_DWORD *)(a1 + 40);
  LODWORD(v18) = v6;
  v7 = (XamlLauncherState *)(a1 - 24);
  *((_QWORD *)&v18 + 1) = a1 - 24;
  v20 = v18;
  v21 = 1;
  if ( v6 > 11 )
  {
    if ( v6 > 17 )
    {
      if ( v6 == 18 || v6 == 19 )
      {
        goto LABEL_5;
      }
      if ( v6 == 20 )
      {
        goto LABEL_20;
      }
      if ( v6 != 22 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      if ( v6 == 17 )
      {
        goto LABEL_5;
      }
      if ( v6 != 12 && v6 != 13 && v6 != 14 )
      {
        if ( v6 != 16 )
        {
          goto LABEL_5;
        }
        *(_DWORD *)(a1 + 40) = 17;
        v9 = *(__int64 **)(a1 + 56);
        v10 = *v9;
LABEL_19:
        (*(void (__fastcall **)(__int64 *, __int64, __int64, int *))(v10 + 64))(v9, a2, a3, a4);
        goto LABEL_37;
      }
    }
LABEL_18:
    *(_DWORD *)(a1 + 40) = 9;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(a1 + 64) + 88LL))(
      *(_QWORD *)(a1 + 64),
      a2,
      a3,
      a4);
    v9 = *(__int64 **)(a1 + 56);
    v10 = *v9;
    a2 = v4;
    goto LABEL_19;
  }
  if ( v6 <= 5 )
  {
    if ( v6 != 5 )
    {
      if ( v6 != 3 )
      {
        goto LABEL_5;
      }
LABEL_20:
      CommonStartTelemetry::LauncherInvokeActivity::LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v22);
      if ( **(_DWORD **)(a1 + 336) == 1 && v4 == 7 )
      {
        v11 = CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
                a1 + 288,
                (struct wil::details::IFailureCallback *)v24);
        CommonStartTelemetry::LauncherInvokeActivity::operator=((__int64)v22, (__int64)v11);
        CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v24);
        CommonStartTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((CommonStartTelemetry::LauncherInvokeActivity *)v22);
      }
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 928))
        && v4 == 7 )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                      (volatile signed __int32 **)(a1 + 928),
                      (__int64 *)&v18)
                 + 266) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((volatile signed __int32 **)&v18);
      }
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 936))
        && v4 == 7 )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                      (volatile signed __int32 **)(a1 + 936),
                      (volatile signed __int32 **)&v18)
        + 282) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>((volatile signed __int32 **)&v18);
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete((IUnknown *)(a1 + 936));
      }
      *(_DWORD *)(a1 + 40) = 0;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), v4);
      if ( *v23 == 1 && v4 == 7 )
      {
        XamlLauncherState::CompleteStartShowTelemetry(v7, 0, (struct CommonStartTelemetry::LauncherInvokeActivity *)v22);
      }
      CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v22);
      goto LABEL_37;
    }
    goto LABEL_18;
  }
LABEL_5:
  *(_BYTE *)(a1 + 1021) = (_DWORD)a2 == 7;
  if ( (_DWORD)a2 == 7 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(a1 + 64) + 88LL))(
      *(_QWORD *)(a1 + 64),
      a2,
      a3,
      a4);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), 7LL);
LABEL_36:
    *(_DWORD *)(a1 + 40) = 0;
    goto LABEL_37;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( v4 == 6 && XamlLauncherState::IsFindInStartVisible((XamlLauncherState *)a1, v12, v13, v14) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), 6LL);
    goto LABEL_36;
  }
LABEL_37:
  v15 = LauncherTelemetryLogging::Provider(v8);
  if ( *(_DWORD *)v15 > 5u )
  {
    LOBYTE(v15) = tlgKeywordOn((__int64)v15, 0x200000000000LL);
    if ( (_BYTE)v15 )
    {
      v19 = *((_DWORD *)v7 + 16);
      LODWORD(v18) = v6;
      LOBYTE(v15) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v16,
                      byte_18085C84C,
                      0LL,
                      v16,
                      (__int64)&v18,
                      (__int64)&v19);
    }
  }
  return (char)v15;
}
