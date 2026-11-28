/*
 * XREFs of ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x180204D50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1800E8230 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180164998 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     McTemplateU0qqz_EventWriteTransfer @ 0x180208D98 (McTemplateU0qqz_EventWriteTransfer.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802DB21C (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?CheckRpcCallerIsDeviceOwner@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802DB3A4 (-CheckRpcCallerIsDeviceOwner@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x1802DB9A8 (-GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$basic_string@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SetTelemetryOptInLevel(
        Microsoft::Diagnostics::ApiServer *a1,
        unsigned int a2)
{
  __int64 v4; // rcx
  bool *TelemetryPermissionLevel; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int RpcCallerInformation; // eax
  _QWORD *v9; // r8
  _QWORD *v10; // rdx
  int v11; // eax
  int v12; // ebx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // ebx
  _QWORD *MutableDataCollectionRegistryKeyPath; // rax
  bool v18; // [rsp+30h] [rbp-69h] BYREF
  int v19[3]; // [rsp+34h] [rbp-65h] BYREF
  int v20[4]; // [rsp+40h] [rbp-59h] BYREF
  int v21[4]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v22; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v23[2]; // [rsp+70h] [rbp-29h] BYREF
  __m128i v24; // [rsp+80h] [rbp-19h]
  _QWORD v25[2]; // [rsp+90h] [rbp-9h] BYREF
  __m128i si128; // [rsp+A0h] [rbp+7h]
  _QWORD v27[4]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v19, 0);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    TelemetryPermissionLevel = Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel((char *)v19, &v18);
    McTemplateU0qqz_EventWriteTransfer(v7, v6, *TelemetryPermissionLevel, a2);
  }
  if ( a2 - 1 > 2 )
  {
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF75,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    v25[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v23[0] = 0LL;
    v24 = si128;
    RpcCallerInformation = Microsoft::Diagnostics::ApiServer::GetRpcCallerInformation(v4, v25, v23);
    if ( RpcCallerInformation < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF7B,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)RpcCallerInformation);
    v9 = v23;
    if ( v24.m128i_i64[1] >= 8uLL )
      v9 = (_QWORD *)v23[0];
    v10 = v25;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = (_QWORD *)v25[0];
    v11 = TelSetLocalTelemetrySetting(a2, v10, v9);
    v12 = v11;
    if ( v11 >= 0 )
    {
      if ( (int)Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(a1) < 0
        && (int)Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsDeviceOwner(a1) < 0 )
      {
        goto LABEL_19;
      }
      v15 = 1;
      if ( a2 != 2 )
        v15 = a2;
      *(_QWORD *)v20 = L"MaxTelemetryAllowed";
      *(_QWORD *)&v20[2] = 19LL;
      MutableDataCollectionRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(v27);
      *(_OWORD *)v21 = *(_OWORD *)std::wstring::operator std::wstring_view(MutableDataCollectionRegistryKeyPath, &v22);
      v12 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v21, (__int64)v20, v15, 0);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
      if ( v12 >= 0 )
      {
LABEL_19:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
        return 0LL;
      }
      v13 = (unsigned int)v12;
      v14 = 3977LL;
    }
    else
    {
      v13 = (unsigned int)v11;
      v14 = 3966LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
  }
  return (unsigned int)v12;
}
