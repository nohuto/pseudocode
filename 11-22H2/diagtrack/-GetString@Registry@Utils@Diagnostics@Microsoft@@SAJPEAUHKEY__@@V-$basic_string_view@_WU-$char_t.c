/*
 * XREFs of ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664
 * Callers:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800451C4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800451C4.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180072560 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18007FA88 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     _lambda_c4ab034a5eb5235b1a8b61b599bd6bbb_::operator() @ 0x1800D5D28 (_lambda_c4ab034a5eb5235b1a8b61b599bd6bbb_--operator().c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800EB14C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsSupportedOnCurrentDeviceClass@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1800EB6A0 (-IsSupportedOnCurrentDeviceClass@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EF4DC (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x180116080 (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1801251C8 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801552B8 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180157B64 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180161C10 (-UpdateRegistryValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18017A70C (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18017CDF8 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180185114 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180187640 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?SetContainerHostId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180188234 (-SetContainerHostId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateXboxGamingInfo@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180188A84 (-UpdateXboxGamingInfo@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180195BE4 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A1A8 (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A4CC8 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801B0380 (-FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ?UpdateActivePolicyCode@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B7504 (-UpdateActivePolicyCode@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801BE83C (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801D1CE4 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801D1DBC (-UpdateRegistryValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EBBDC (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x180204880 (-QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_C.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x18020CB38 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x18026AA74 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x18027ABD0 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18028A6D8 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18028D1BC (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_18028D1BC.c)
 *     ?Load@Exporter@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B0660 (-Load@Exporter@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E6660 (--0LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R_lambda_1629ad7d8bdf9c414ec25d9b59fb2d98_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E78F8 (--R_lambda_1629ad7d8bdf9c414ec25d9b59fb2d98_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F441C (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802FC680 (-NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18002041C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??R_lambda_5a70e8cea6808426c163315c13c14820_@@QEBA@XZ @ 0x180020B58 (--R_lambda_5a70e8cea6808426c163315c13c14820_@@QEBA@XZ.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z @ 0x180020E60 (--$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@-$basic_string@_WU-$char.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z @ 0x180155F14 (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetString(HKEY a1, __int128 *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  PVOID *v8; // rax
  PVOID *pvData; // rax
  const WCHAR *v10; // r8
  const WCHAR *v11; // rdx
  int ValueW; // edi
  signed int v13; // eax
  LPCWSTR *v14; // r8
  LPCWSTR *v15; // rax
  __int64 v16; // rcx
  LPCWSTR *v17; // rdx
  LPCWSTR *v18; // rax
  __int64 v19; // rdx
  const wchar_t *v20; // rcx
  signed __int64 v21; // r9
  __int64 v22; // rax
  const char *v23; // r9
  __int64 result; // rax
  unsigned __int64 v25; // rdx
  PVOID *v26; // r9
  _WORD *v27; // rdi
  unsigned __int64 i; // rcx
  unsigned int v29; // eax
  unsigned int v30; // esi
  unsigned int v31; // esi
  PVOID *v32; // rax
  const WCHAR *v33; // r8
  const WCHAR *v34; // rdx
  unsigned int v35; // eax
  DWORD pcbData; // [rsp+40h] [rbp-F8h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-F4h] BYREF
  int v38; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int v39; // [rsp+4Ch] [rbp-ECh]
  HKEY hkey; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v41[6]; // [rsp+58h] [rbp-E0h] BYREF
  char v42; // [rsp+88h] [rbp-B0h]
  __int128 v43; // [rsp+90h] [rbp-A8h]
  PVOID Src[2]; // [rsp+A0h] [rbp-98h] BYREF
  unsigned __int64 v45; // [rsp+B0h] [rbp-88h]
  unsigned __int64 v46; // [rsp+B8h] [rbp-80h]
  LPCWSTR lpSubKey[2]; // [rsp+C0h] [rbp-78h] BYREF
  unsigned __int64 v48; // [rsp+D0h] [rbp-68h]
  unsigned __int64 v49; // [rsp+D8h] [rbp-60h]
  LPCWSTR lpValue[3]; // [rsp+E0h] [rbp-58h] BYREF
  unsigned __int64 v51; // [rsp+F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  try
  {
    hkey = a1;
    v38 = 0;
    pcbData = 1024;
    v41[0] = &hkey;
    v41[1] = &pdwType;
    v41[2] = a2;
    v41[3] = a3;
    v41[4] = a4;
    v41[5] = &v38;
    v42 = 1;
    v43 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey);
    Src[0] = 0LL;
    v45 = 0LL;
    v46 = 7LL;
    v30 = 0;
    std::wstring::wstring(lpValue, a3);
    do
    {
      v6 = (unsigned __int64)pcbData >> 1;
      v7 = v45;
      if ( v6 > v45 )
      {
        v25 = v6 - v45;
        if ( v6 - v45 > v46 - v45 )
        {
          std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(Src, 0);
        }
        else
        {
          v45 = (unsigned __int64)pcbData >> 1;
          v26 = Src;
          if ( v46 >= 8 )
            v26 = (PVOID *)Src[0];
          v27 = (_WORD *)v26 + v7;
          if ( v25 )
          {
            for ( i = v6 - v7; i; --i )
              *v27++ = 0;
          }
          *((_WORD *)v26 + v7 + v25) = 0;
        }
      }
      else
      {
        v8 = Src;
        if ( v46 >= 8 )
          v8 = (PVOID *)Src[0];
        v45 = (unsigned __int64)pcbData >> 1;
        *((_WORD *)v8 + v6) = 0;
      }
      pvData = Src;
      if ( v46 >= 8 )
        pvData = (PVOID *)Src[0];
      v10 = (const WCHAR *)lpValue;
      if ( v51 >= 8 )
        v10 = lpValue[0];
      v11 = (const WCHAR *)lpSubKey;
      if ( v49 >= 8 )
        v11 = lpSubKey[0];
      ValueW = RegGetValueW(hkey, v11, v10, 2u, &pdwType, pvData, &pcbData);
      if ( ValueW != 234 )
        break;
      v29 = v30++;
    }
    while ( v29 < 3 );
    if ( ValueW <= 0 )
      v13 = ValueW;
    else
      v13 = (unsigned __int16)ValueW | 0x80070000;
    if ( v13 < 0 )
    {
      v14 = lpSubKey;
      if ( v49 >= 8 )
        v14 = (LPCWSTR *)lpSubKey[0];
      if ( v48 >= 7 )
      {
        v15 = v14;
LABEL_20:
        v16 = ((char *)v14 + 2 * v48 - 12 - (char *)v15) >> 1;
        v17 = v15;
        v18 = 0LL;
        if ( v16 )
        {
          while ( *(_WORD *)v17 != 79 )
          {
            if ( v16 == 1 )
              goto LABEL_21;
            --v16;
            v17 = (LPCWSTR *)((char *)v17 + 2);
          }
          v18 = v17;
        }
LABEL_21:
        if ( v18 )
        {
          v19 = 7LL;
          v20 = L"OSDATA\\";
          v21 = (char *)v18 - (char *)L"OSDATA\\";
          while ( 1 )
          {
            if ( *(const wchar_t *)((char *)v20 + v21) > *v20 || *(const wchar_t *)((char *)v20 + v21) < *v20 )
            {
              v15 = (LPCWSTR *)((char *)v18 + 2);
              goto LABEL_20;
            }
            if ( v19 == 1 )
              break;
            --v19;
            ++v20;
          }
          v22 = ((char *)v18 - (char *)v14) >> 1;
          if ( v22 != -1 )
          {
            std::wstring::erase(lpSubKey, v22, 7LL);
            v31 = 0;
            do
            {
              std::wstring::resize(Src, (unsigned __int64)pcbData >> 1);
              v32 = Src;
              if ( v46 >= 8 )
                v32 = (PVOID *)Src[0];
              v33 = (const WCHAR *)lpValue;
              if ( v51 >= 8 )
                v33 = lpValue[0];
              v34 = (const WCHAR *)lpSubKey;
              if ( v49 >= 8 )
                v34 = lpSubKey[0];
              ValueW = RegGetValueW(hkey, v34, v33, 2u, &pdwType, v32, &pcbData);
              if ( ValueW != 234 )
                break;
              v35 = v31++;
            }
            while ( v35 < 3 );
          }
        }
      }
    }
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v38 = ValueW;
    if ( ValueW >= 0 )
    {
      std::wstring::resize(Src, (unsigned __int64)(pcbData - 1) >> 1);
      std::wstring::operator=(a4, Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValue);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v42 = 0;
      _lambda_5a70e8cea6808426c163315c13c14820_::operator()(v41);
      result = 0LL;
    }
    else
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValue);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v42 = 0;
      _lambda_5a70e8cea6808426c163315c13c14820_::operator()(v41);
      result = (unsigned int)ValueW;
    }
  }
  catch ( ... )
  {
    v39 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x183,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            v23);
    if ( v42 )
    {
      v42 = 0;
      _lambda_5a70e8cea6808426c163315c13c14820_::operator()(v41);
    }
    return v39;
  }
  return result;
}
