/*
 * XREFs of ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BeginCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?data@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QEAAPEAVLauncherTelemetryLogging@@P6AXXZ@Z
 *     ?IsCortanaNotInstalledOrDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     ?ShowSearchWithStart@XamlLauncherState@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?TransferToCurrentThread@LauncherInvokeActivity@CommonStartTelemetry@@QEAA?AV12@XZ
 *     ?TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall XamlLauncherState::OnStartShown(
        volatile signed __int32 **this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  volatile signed __int32 **v4; // r15
  int v5; // r14d
  char v6; // bl
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  unsigned int v10; // ebx
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  int v15; // ebx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // r8
  int *v20; // r9
  int v21; // eax
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+38h] [rbp-C8h]
  char v24; // [rsp+48h] [rbp-B8h]
  _BYTE v25[56]; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  HSTRING v27; // [rsp+A0h] [rbp-60h]
  _BYTE v28[320]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v4 = this + 119;
  tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::watch_errors(
    this + 119,
    (__int64)v25);
  v5 = *((_DWORD *)this + 16);
  LODWORD(hstringHeader.Reserved.Reserved1) = v5;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = this;
  v23 = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
  v24 = 1;
  if ( v5 <= 11 )
  {
    if ( v5 > 4 || !v5 )
    {
      goto LABEL_21;
    }
    if ( v5 != 1 )
    {
      if ( v5 != 2 && (unsigned int)(v5 - 3) <= 1 )
      {
        goto LABEL_7;
      }
      goto LABEL_21;
    }
    goto LABEL_37;
  }
  if ( v5 > 17 )
  {
    if ( v5 != 18 )
    {
      if ( v5 != 19 && (unsigned int)(v5 - 20) <= 1 )
      {
        if ( (unsigned int)(v5 - 20) <= 1 )
        {
          v6 = 1;
LABEL_8:
          CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
            (__int64)(this + 39),
            (struct wil::details::IFailureCallback *)v28);
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[16] + 40LL))(this[16]);
          v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[10] + 184LL))(this[10]);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1848LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
              (const char *)(unsigned int)v7);
          }
          v8 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[11] + 152LL))(this[11]);
          if ( v8 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1849LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
              (const char *)(unsigned int)v8);
          }
          *((_DWORD *)this + 16) = 5;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[16] + 24LL))(this[16]);
          XamlLauncherState::CompleteStartShowTelemetry(
            (XamlLauncherState *)this,
            0,
            (struct CommonStartTelemetry::LauncherInvokeActivity *)v28);
          if ( v6 )
          {
            v27 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"StartMode=AppTransition",
              0x18u,
              0x17u);
            v17 = XamlLauncherState::ShowSearchFromOpenStart((__int64)this, v27, 1);
            v10 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1864LL,
                (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
                (const char *)(unsigned int)v17);
              CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v28);
              goto LABEL_15;
            }
          }
          goto LABEL_13;
        }
LABEL_7:
        v6 = 0;
        goto LABEL_8;
      }
LABEL_21:
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v4) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                      v4,
                      (__int64 *)&hstringHeader)
                 + 273) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((volatile signed __int32 **)&hstringHeader);
        v15 = *((_DWORD *)this + 16);
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                       v4,
                       (__int64 *)&hstringHeader)
                  + 300) = v15;
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((volatile signed __int32 **)&hstringHeader);
      }
      if ( *this[45] == 1 )
      {
        CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
          (__int64)(this + 39),
          (struct wil::details::IFailureCallback *)v28);
        XamlLauncherState::CompleteStartShowTelemetry(
          (XamlLauncherState *)this,
          -2147019873,
          (struct CommonStartTelemetry::LauncherInvokeActivity *)v28);
        CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v28);
      }
      *((_BYTE *)this + 1045) = 1;
      XamlLauncherState::CancelCortanaReadinessCutoff((XamlLauncherState *)this);
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[11] + 88LL))(this[11]);
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)this[10] + 64LL))(this[10], 7LL);
      *((_DWORD *)this + 16) = 0;
      goto LABEL_14;
    }
LABEL_37:
    v18 = 2;
    if ( v5 != 1 )
    {
      v18 = 19;
    }
    *((_DWORD *)this + 16) = v18;
    if ( !*((_BYTE *)this + 1040)
      || XamlLauncherState::IsCortanaNotInstalledOrDisabledByPolicy((XamlLauncherState *)this) )
    {
      if ( XamlLauncherState::IsCortanaNotInstalledOrDisabledByPolicy((XamlLauncherState *)this)
        || *((_BYTE *)this + 1043)
        || *((_BYTE *)this + 1044) )
      {
        XamlLauncherState::TryToCompleteStartShowWithoutCortana(this);
      }
      else
      {
        XamlLauncherState::BeginCortanaReadinessCutoff((__int64 *)this);
      }
    }
    else
    {
      *((_BYTE *)this + 1040) = 0;
      XamlLauncherState::BeginCortanaReadinessCutoff((__int64 *)this);
      v21 = XamlLauncherState::ShowSearchWithStart((__int64)this, *((_DWORD *)this + 75), v19, v20);
      v9 = retaddr;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1801LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v21);
      }
    }
    goto LABEL_14;
  }
  if ( v5 != 15 )
  {
    goto LABEL_21;
  }
  CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
    (__int64)(this + 39),
    (struct wil::details::IFailureCallback *)v28);
  *((_DWORD *)this + 16) = 16;
  v16 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[10] + 184LL))(this[10]);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1818LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v16);
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[16] + 24LL))(this[16]);
  XamlLauncherState::CompleteStartShowTelemetry(
    (XamlLauncherState *)this,
    0,
    (struct CommonStartTelemetry::LauncherInvokeActivity *)v28);
LABEL_13:
  CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((CommonStartTelemetry::LauncherInvokeActivity *)v28);
LABEL_14:
  v10 = 0;
LABEL_15:
  v11 = (_DWORD *)wil::details::static_lazy<LauncherTelemetryLogging>::get(
                    (__int64)v9,
                    (void (__cdecl *)())_lambda_23ce349ad8b1303b9752fca832f8f7b0_::_lambda_invoker_cdecl_)[1];
  if ( *v11 > 5u && tlgKeywordOn((__int64)v11, 0x200000000000LL) )
  {
    v22 = *((_DWORD *)this + 16);
    LODWORD(hstringHeader.Reserved.Reserved1) = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      byte_18085C345,
      0LL,
      v13,
      (__int64)&hstringHeader,
      (__int64)&v22);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v25);
  return v10;
}
