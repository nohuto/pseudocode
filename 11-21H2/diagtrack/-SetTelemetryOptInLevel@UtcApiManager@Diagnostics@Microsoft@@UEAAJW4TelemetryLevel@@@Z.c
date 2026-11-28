/*
 * XREFs of ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x1801FB8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x180133034 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180175B30 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     McTemplateU0qqz_EventWriteTransfer @ 0x1801FFB48 (McTemplateU0qqz_EventWriteTransfer.c)
 *     TelSetLocalTelemetrySetting @ 0x1802876A8 (TelSetLocalTelemetrySetting.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18029F940 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x18029FEC4 (-GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$basic_string@_WU-$char_trai.c)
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
  __int64 v17; // rcx
  bool v19; // [rsp+30h] [rbp-59h] BYREF
  int v20[3]; // [rsp+34h] [rbp-55h] BYREF
  int v21[4]; // [rsp+40h] [rbp-49h] BYREF
  int v22[4]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v23[3]; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp-11h]
  _QWORD v25[3]; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int64 v26; // [rsp+98h] [rbp+Fh]
  _QWORD v27[4]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v20, 0);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    TelemetryPermissionLevel = Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel((char *)v20, &v19);
    McTemplateU0qqz_EventWriteTransfer(v7, v6, *TelemetryPermissionLevel, a2);
  }
  if ( a2 - 1 > 2 )
  {
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA8,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    v25[2] = 0LL;
    v26 = 7LL;
    LOWORD(v25[0]) = 0;
    v23[2] = 0LL;
    v24 = 7LL;
    LOWORD(v23[0]) = 0;
    RpcCallerInformation = Microsoft::Diagnostics::ApiServer::GetRpcCallerInformation(v4, v25, v23);
    if ( RpcCallerInformation < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEAE,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)RpcCallerInformation);
    v9 = v23;
    if ( v24 >= 8 )
      v9 = (_QWORD *)v23[0];
    v10 = v25;
    if ( v26 >= 8 )
      v10 = (_QWORD *)v25[0];
    v11 = TelSetLocalTelemetrySetting(a2, v10, v9);
    v12 = v11;
    if ( v11 >= 0 )
    {
      if ( (int)Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(a1) < 0 )
        goto LABEL_20;
      v15 = 1;
      if ( a2 != 2 )
        v15 = a2;
      *(_QWORD *)v21 = L"MaxTelemetryAllowed";
      *(_QWORD *)&v21[2] = 19LL;
      MutableDataCollectionRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(v27);
      v17 = MutableDataCollectionRegistryKeyPath[2];
      if ( MutableDataCollectionRegistryKeyPath[3] >= 8uLL )
        MutableDataCollectionRegistryKeyPath = (_QWORD *)*MutableDataCollectionRegistryKeyPath;
      *(_QWORD *)v22 = MutableDataCollectionRegistryKeyPath;
      *(_QWORD *)&v22[2] = v17;
      v12 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v22, (__m128i *)v21, v15, 0);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
      if ( v12 >= 0 )
      {
LABEL_20:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
        return 0LL;
      }
      v13 = (unsigned int)v12;
      v14 = 3772LL;
    }
    else
    {
      v13 = (unsigned int)v11;
      v14 = 3761LL;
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
