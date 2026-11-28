/*
 * XREFs of ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8
 * Callers:
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x1800C7680 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800C77E0 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800C79C0 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800C8630 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x1800C8D30 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EDFF0 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF2F8 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x18014F194 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_18014F194.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015B4DC (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x180160BE8 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 *     UtcSysprepGeneralize @ 0x18017B9B0 (UtcSysprepGeneralize.c)
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18019C144 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A6BBC (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BE67C (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1801BEA10 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801C60CC (-PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _lambda_f3037f45526c82fc54d98ae0ee864281_::operator() @ 0x1801E8D30 (_lambda_f3037f45526c82fc54d98ae0ee864281_--operator().c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801E9508 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801E9AE8 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E9EB8 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EA1C4 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUControlGroup@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x1801EADF4 (-InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUCont.c)
 *     ?SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x180228E6C (-SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$ch.c)
 *     ??0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180236E68 (--0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180278360 (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18028C130 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BB8C0 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BE0B0 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E5608 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802E5E74 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180301520 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180002794 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18002041C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::CreateKey(
        HKEY hKey,
        __int128 *a2,
        HKEY *a3,
        _SECURITY_ATTRIBUTES *a4,
        REGSAM samDesired,
        DWORD a6)
{
  __int64 v10; // rdi
  HKEY v11; // r14
  const WCHAR *v12; // rdx
  __int64 v13; // rcx
  unsigned __int32 Key; // ebx
  __int64 v15; // r8
  __int64 v16; // r9
  const char *v17; // r9
  __int64 result; // rax
  const WCHAR *v19; // rax
  DWORD LastError; // ebx
  unsigned int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  const WCHAR *v25; // rax
  int dwOptions; // [rsp+20h] [rbp-B8h]
  unsigned int dwOptionsa; // [rsp+20h] [rbp-B8h]
  int v28; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int32 v29; // [rsp+54h] [rbp-84h] BYREF
  const WCHAR *v30; // [rsp+58h] [rbp-80h] BYREF
  __int128 v31; // [rsp+60h] [rbp-78h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v33; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v10 = *((_QWORD *)a2 + 1);
    if ( v10 )
    {
      v31 = *a2;
      Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey);
      v11 = *a3;
      if ( *a3 )
      {
        LastError = GetLastError();
        RegCloseKey(v11);
        SetLastError(LastError);
      }
      *a3 = 0LL;
      v12 = (const WCHAR *)lpSubKey;
      if ( v33 >= 8 )
        v12 = lpSubKey[0];
      Key = RegCreateKeyExW(hKey, v12, 0, 0LL, a6, samDesired, a4, a3, 0LL);
      if ( Key )
      {
        if ( (unsigned int)dword_18044C298 > 2 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 0x20000LL) )
        {
          v29 = Key;
          v25 = (const WCHAR *)lpSubKey;
          if ( v33 >= 8 )
            v25 = lpSubKey[0];
          v30 = v25;
          *(_QWORD *)&v31 = *(_QWORD *)a2;
          WORD4(v31) = 2 * v10;
          v28 = (int)hKey;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
            v22,
            (int)&unk_1803DFE2D,
            v23,
            v24,
            (__int64)&v28,
            (__int64 *)&v31,
            &v30,
            (__int64)&v29);
        }
        v21 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x60,
                (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                (const char *)Key,
                dwOptionsa);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
        result = v21;
      }
      else
      {
        if ( (unsigned int)dword_18044C298 > 5
          && (qword_18044C2A8 & 0x20000) != 0
          && (qword_18044C2B0 & 0x20000) == qword_18044C2B0 )
        {
          v28 = *(_DWORD *)a3;
          v19 = (const WCHAR *)lpSubKey;
          if ( v33 >= 8 )
            v19 = lpSubKey[0];
          v30 = v19;
          *(_QWORD *)&v31 = *(_QWORD *)a2;
          WORD4(v31) = 2 * v10;
          v29 = (unsigned int)hKey;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
            v13,
            (int)&unk_1803DFDD3,
            v15,
            v16,
            (__int64)&v29,
            (__int64 *)&v31,
            &v30,
            (__int64)&v28);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL,
        dwOptions);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                           v17);
  }
  return result;
}
