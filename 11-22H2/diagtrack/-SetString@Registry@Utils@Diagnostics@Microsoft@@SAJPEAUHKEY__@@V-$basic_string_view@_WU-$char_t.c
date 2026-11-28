/*
 * XREFs of ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180072560 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EDB10 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800EE518 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180100B8C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801015A8 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18010D924 (-SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV-$set@V-$basic_.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18011C554 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_18011C554.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180120978 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180125CB4 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180187640 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019B2C8 (--1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E4E98 (-PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18028D310 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802F897C (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031FCC0 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18002041C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800209B8 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??R_lambda_06fcf65724296bee7e64e1311ac87861_@@QEBA@XZ @ 0x180020A4C (--R_lambda_06fcf65724296bee7e64e1311ac87861_@@QEBA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBC38 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetString(
        HKEY a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        DWORD a5)
{
  HKEY v8; // rbx
  HKEY v9; // rsi
  const WCHAR *v10; // rdx
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rax
  const WCHAR *v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  DWORD LastError; // ebx
  int dwOptions; // [rsp+20h] [rbp-F8h]
  int dwOptionsa; // [rsp+20h] [rbp-F8h]
  int dwOptionsb; // [rsp+20h] [rbp-F8h]
  char *v22; // [rsp+50h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-B0h] BYREF
  _QWORD v25[5]; // [rsp+70h] [rbp-A8h] BYREF
  char v26; // [rsp+98h] [rbp-80h]
  __int128 cbData; // [rsp+A0h] [rbp-78h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v29[32]; // [rsp+D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  hKey = a1;
  LODWORD(v22) = 0;
  phkResult = 0LL;
  v25[0] = &hKey;
  v25[1] = a2;
  v25[2] = a3;
  v25[3] = a4;
  v25[4] = &v22;
  v26 = 1;
  cbData = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey);
  v8 = hKey;
  if ( *((_QWORD *)a2 + 1) )
  {
    v9 = phkResult;
    if ( phkResult )
    {
      LastError = GetLastError();
      RegCloseKey(v9);
      SetLastError(LastError);
      v8 = hKey;
    }
    phkResult = 0LL;
    v10 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v10 = lpSubKey[0];
    v11 = RegCreateKeyExW(v8, v10, 0, 0LL, a5, 2u, 0LL, &phkResult, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    LODWORD(v22) = v12;
    if ( (v12 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)v12,
        dwOptionsa);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v26 = 0;
      _lambda_06fcf65724296bee7e64e1311ac87861_::operator()(v25);
      if ( phkResult )
        RegCloseKey(phkResult);
      return v12;
    }
    v8 = phkResult;
    goto LABEL_14;
  }
  if ( hKey )
  {
LABEL_14:
    gslp::container_to_bytes<std::wstring_view>(&cbData, a4);
    v14 = std::wstring::wstring(v29, a3);
    v15 = (const WCHAR *)v14;
    if ( *(_QWORD *)(v14 + 24) >= 8uLL )
      v15 = *(const WCHAR **)v14;
    v16 = RegSetValueExW(v8, v15, 0, 1u, *((const BYTE **)&cbData + 1), cbData);
    if ( v16 > 0 )
      v16 = (unsigned __int16)v16 | 0x80070000;
    LODWORD(v22) = v16;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    v17 = (unsigned int)v22;
    if ( (int)v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)(unsigned int)v22,
        dwOptionsb);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v26 = 0;
      _lambda_06fcf65724296bee7e64e1311ac87861_::operator()(v25);
      if ( phkResult )
        RegCloseKey(phkResult);
      return v17;
    }
    else
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
      v26 = 0;
      _lambda_06fcf65724296bee7e64e1311ac87861_::operator()(v25);
      if ( phkResult )
        RegCloseKey(phkResult);
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFB,
    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
    (const char *)0x80070057LL,
    dwOptions);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
  v26 = 0;
  _lambda_06fcf65724296bee7e64e1311ac87861_::operator()(v25);
  if ( phkResult )
    RegCloseKey(phkResult);
  return 2147942487LL;
}
