/*
 * XREFs of ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021BC9C
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800E1954 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180082F14 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F0E28 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180116300 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ @ 0x180119AF4 (-IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$emplace_back@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAAEAPEAX$$QEAPEAX@Z @ 0x180175D70 (--$emplace_back@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAAEAPEAX$$QEAPEAX@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180176EE8 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rsi
  const wchar_t **v3; // rbx
  const WCHAR *v4; // rcx
  HANDLE v5; // rax
  int v6; // ebx
  const wchar_t **v7; // rbx
  const WCHAR *v8; // rcx
  HANDLE v9; // rax
  __int64 v10; // rdx
  Microsoft::Diagnostics::ScenarioManager *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  int v18; // eax
  int v19; // ebx
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v29[2]; // [rsp+38h] [rbp-9h] BYREF
  LPWSTR v30[3]; // [rsp+48h] [rbp+7h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp+1Fh]
  LPCWSTR lpPathName[4]; // [rsp+68h] [rbp+27h] BYREF

  v2 = (char *)this + 840;
  v29[0] = *((const wchar_t **)this + 2);
  std::vector<void *>::emplace_back<void *>((__int64)this + 840, v29);
  *((_DWORD *)this + 262) = 0;
  std::wstring::wstring(lpPathName, (__m128i *)&off_180341660);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpPathName, 1, 0LL);
  v3 = (const wchar_t **)((char *)this + 128);
  v4 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v4 = lpPathName[0];
  v5 = FindFirstChangeNotificationW(v4, 0, 0x11u);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
    (__int64 *)this + 16,
    (__int64)v5);
  if ( (unsigned __int64)*v3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    v29[0] = 0LL;
  else
    v29[0] = *v3;
  std::vector<void *>::emplace_back<void *>((__int64)v2, v29);
  v6 = 2;
  *((_DWORD *)this + 263) = 1;
  if ( Microsoft::Diagnostics::LifetimeManager::IsAzureHostMode() )
  {
    std::wstring::wstring(v30, (__m128i *)&off_180341650);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v30, 1, 0LL);
    v7 = (const wchar_t **)((char *)this + 136);
    v8 = (const WCHAR *)v30;
    if ( v31 >= 8 )
      v8 = v30[0];
    v9 = FindFirstChangeNotificationW(v8, 0, 0x11u);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
      (__int64 *)this + 17,
      (__int64)v9);
    if ( (unsigned __int64)*v7 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      v29[0] = 0LL;
    else
      v29[0] = *v7;
    std::vector<void *>::emplace_back<void *>((__int64)v2, v29);
    v6 = 3;
    *((_DWORD *)this + 270) = 2;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
  }
  if ( !*((_BYTE *)this + 618) )
  {
    *(_OWORD *)v30 = *(_OWORD *)&off_180341640;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v30) )
    {
      LOBYTE(v10) = 1;
      Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v11, v10, v12, v13);
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v14,
                             v15,
                             v16);
      *(_OWORD *)v30 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
      Microsoft::Diagnostics::SystemStateManager::SetTimer(SystemStateManager, (__m128i *)v30, 1);
    }
  }
  if ( *((_QWORD *)this + 5) )
    v29[0] = *((const wchar_t **)this + 5);
  else
    v29[0] = 0LL;
  std::vector<void *>::emplace_back<void *>((__int64)v2, v29);
  *((_DWORD *)this + 264) = v6;
  v29[0] = *((const wchar_t **)this + 9);
  std::vector<void *>::emplace_back<void *>((__int64)v2, v29);
  v18 = v6 + 1;
  v19 = v6 + 2;
  *((_DWORD *)this + 265) = v18;
  v29[0] = *((const wchar_t **)this + 10);
  std::vector<void *>::emplace_back<void *>((__int64)v2, v29);
  *((_DWORD *)this + 266) = v19;
  Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners((HANDLE *)this);
  if ( *((_QWORD *)this + 6) )
    v29[0] = *((const wchar_t **)this + 6);
  else
    v29[0] = 0LL;
  std::vector<void *>::emplace_back<void *>((__int64)v2, v29);
  v20 = v19 + 1;
  v21 = v19 + 2;
  *((_DWORD *)this + 267) = v20;
  if ( *((_QWORD *)this + 11) )
    v29[0] = *((const wchar_t **)this + 11);
  else
    v29[0] = 0LL;
  std::vector<void *>::emplace_back<void *>((__int64)v2, v29);
  *((_DWORD *)this + 268) = v21;
  if ( *((_QWORD *)this + 12) )
    v29[0] = *((const wchar_t **)this + 12);
  else
    v29[0] = 0LL;
  std::vector<void *>::emplace_back<void *>((__int64)v2, v29);
  *((_DWORD *)this + 269) = v21 + 1;
  if ( (unsigned int)(v21 + 2) > 0xC )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v29[0] = (const wchar_t *)"ConstructThreadWaitHandles";
      v30[0] = (LPWSTR)"numHandles <= k_maxHandles";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v22,
        (unsigned __int8 *)&unk_18039A1E5,
        v23,
        v24,
        (const wchar_t **)v30,
        v29);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v25,
                          v26,
                          v27);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpPathName);
}
