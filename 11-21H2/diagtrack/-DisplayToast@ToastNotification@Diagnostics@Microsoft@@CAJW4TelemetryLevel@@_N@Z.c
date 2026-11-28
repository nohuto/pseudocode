/*
 * XREFs of ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1802029A0
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053C78 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$assign@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBVsz_wstring_view@@@Z @ 0x1800B18E4 (--$assign@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18011118C (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802028D4 (-BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x180203554 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_180203554.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast(unsigned int a1, char a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  UINT v13; // edx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // r8
  _QWORD *v17; // rax
  __int64 v18; // rax
  _QWORD *SharedStringResource; // rax
  HRESULT Instance; // eax
  unsigned __int32 v21; // ebx
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  int String; // eax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  Microsoft::Diagnostics::TelemetryAssert *v33; // rax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, _QWORD *, char **, _QWORD, int, _QWORD *, wchar_t *, wchar_t *, __int128 *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *); // r12
  _QWORD *v36; // rdi
  char **v37; // rsi
  _QWORD *v38; // rax
  int v39; // ebx
  int v40; // [rsp+90h] [rbp-118h] BYREF
  __int64 v41; // [rsp+98h] [rbp-110h] BYREF
  LPVOID ppv[2]; // [rsp+A0h] [rbp-108h] BYREF
  __int128 v43; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD v44[2]; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-D8h]
  unsigned __int64 v46; // [rsp+D8h] [rbp-D0h]
  int v47[4]; // [rsp+E0h] [rbp-C8h] BYREF
  _QWORD v48[2]; // [rsp+100h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+110h] [rbp-98h]
  unsigned __int64 v50; // [rsp+118h] [rbp-90h]
  __m128i v51; // [rsp+120h] [rbp-88h] BYREF
  char *v52[2]; // [rsp+140h] [rbp-68h] BYREF
  __int64 v53; // [rsp+150h] [rbp-58h]
  unsigned __int64 v54; // [rsp+158h] [rbp-50h]
  _QWORD v55[4]; // [rsp+160h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v45 = 0LL;
  v46 = 7LL;
  LOWORD(v44[0]) = 0;
  if ( a2 )
  {
    v3 = Microsoft::Diagnostics::Global::LoadSharedStringResource(&v51, 0x259u);
    std::wstring::operator=((__int64)v44, (__int64)v3);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v51);
    v49 = 0LL;
    v50 = 7LL;
    LOWORD(v48[0]) = 0;
    if ( a1 )
    {
      v7 = a1 - 1;
      if ( v7 )
      {
        if ( v7 != 2 )
        {
          if ( (unsigned int)dword_1803FB270 > 2 )
          {
            *(_QWORD *)&v43 = "DisplayToast";
            *(_QWORD *)v47 = "false";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v4,
              (unsigned __int8 *)&unk_18039A1E5,
              v5,
              v6,
              (const wchar_t **)v47,
              (const wchar_t **)&v43);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v8,
                                v9,
                                v10);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6F,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)0x8000FFFFLL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
          return 2147549183LL;
        }
        v13 = 605;
      }
      else
      {
        v13 = 603;
      }
      v14 = Microsoft::Diagnostics::Global::LoadSharedStringResource(&v51, v13);
      v15 = v48;
    }
    else
    {
      v14 = Microsoft::Diagnostics::Global::LoadSharedStringResource(&v51, 0x25Au);
      v15 = v44;
    }
    std::wstring::operator=((__int64)v15, (__int64)v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v51);
    if ( v49 )
    {
      v16 = v48;
      if ( v50 >= 8 )
        v16 = (_QWORD *)v48[0];
      v17 = v44;
      if ( v46 >= 8 )
        v17 = (_QWORD *)v44[0];
      *(_QWORD *)v47 = v17;
      *(_QWORD *)&v47[2] = v45;
      v51 = *(__m128i *)v47;
      v18 = Microsoft::Diagnostics::Utils::String::VPrintf(v47, &v51, v16);
      std::wstring::operator=((__int64)v44, v18);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
    }
  }
  else
  {
    if ( a1 <= 1 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      return 0LL;
    }
    SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v48, 0x25Eu);
    std::wstring::operator=((__int64)v44, (__int64)SharedStringResource);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
  ppv[0] = 0LL;
  Instance = CoCreateInstance(
               &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
               0LL,
               4u,
               &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
               ppv);
  v21 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)Instance);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    return v21;
  }
  v41 = 0LL;
  v22 = *(_QWORD *)ppv[0];
  v41 = 0LL;
  v23 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v22 + 24))(ppv[0], &v41);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v23);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v41);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    return v24;
  }
  v51.m128i_i64[0] = (__int64)L"NonImmersivePackage";
  v51.m128i_i64[1] = 19LL;
  v53 = 0LL;
  v54 = 7LL;
  LOWORD(v52[0]) = 0;
  *(_OWORD *)v47 = *(_OWORD *)&Microsoft::Diagnostics::ToastNotification::k_systemSettingsAumIdName;
  v43 = *(_OWORD *)&Microsoft::Diagnostics::ToastNotification::k_systemSettingsAumIdPath;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v43, (__m128i *)v47, (__int64)v52);
  if ( String < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x94,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)String);
LABEL_30:
    std::wstring::assign<sz_wstring_view,0>(
      v52,
      (__m128i *)&Microsoft::Diagnostics::ToastNotification::k_settingsPcAppId);
    goto LABEL_31;
  }
  if ( !v53 )
    goto LABEL_30;
LABEL_31:
  v26 = v44;
  if ( v46 >= 8 )
    v26 = (_QWORD *)v44[0];
  *(_QWORD *)v47 = v26;
  *(_QWORD *)&v47[2] = v45;
  Microsoft::Diagnostics::ToastNotification::BuildToastXml((__int64)v55, (__m128i *)v47);
  if ( !v55[2] )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      *(_QWORD *)v47 = "DisplayToast";
      *(_QWORD *)&v43 = "!toastXmlString.empty()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v27,
        (unsigned __int8 *)&unk_18039A1E5,
        v28,
        v29,
        (const wchar_t **)&v43,
        (const wchar_t **)v47);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v33 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v30,
              v31,
              v32);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v33);
    }
  }
  *(_QWORD *)v47 = 0LL;
  v40 = 0;
  v34 = v41;
  v35 = *(__int64 (__fastcall **)(__int64, _QWORD *, char **, _QWORD, int, _QWORD *, wchar_t *, wchar_t *, __int128 *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *))(*(_QWORD *)v41 + 64LL);
  v36 = v55;
  if ( v55[3] >= 8uLL )
    v36 = (_QWORD *)v55[0];
  v37 = v52;
  if ( v54 >= 8 )
    v37 = (char **)v52[0];
  v38 = std::wstring::wstring(v48, &v51);
  if ( v38[3] >= 8uLL )
    v38 = (_QWORD *)*v38;
  *(_QWORD *)&v43 = *(_QWORD *)v47;
  DWORD2(v43) = v47[0];
  v39 = v35(
          v34,
          v38,
          v37,
          0LL,
          1,
          v36,
          Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
          Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
          &v43,
          0,
          0,
          0LL,
          0LL,
          0LL,
          0,
          &v40);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
  if ( v39 >= 0 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v41);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v39);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v41);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    return (unsigned int)v39;
  }
}
