/*
 * XREFs of ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F0E28
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x180171BEC (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021BC9C (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800F0FB8 (-RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V-.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800F1B74 (TelGetLocalAllowTelemetryRegPath.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F226C (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(HANDLE *this)
{
  _WORD *LocalAllowTelemetryRegPath; // rax
  int v3; // eax
  int v4; // eax
  unsigned int v5; // eax
  int i; // ebx
  int v7; // [rsp+20h] [rbp-50h]
  _QWORD v8[2]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  LocalAllowTelemetryRegPath = (_WORD *)TelGetLocalAllowTelemetryRegPath();
  std::wstring::wstring(v8, LocalAllowTelemetryRegPath);
  v3 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[10], HKEY_LOCAL_MACHINE);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1146,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v3,
      v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  v4 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[9], HKEY_LOCAL_MACHINE);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x114A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v4,
      v7);
  v5 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[9], HKEY_LOCAL_MACHINE);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024894 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1150,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v5,
      v7);
  for ( i = 0; i < 10; ++i )
  {
    if ( (int)Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl((Microsoft::Diagnostics::ScenarioManager *)this) >= 0 )
      break;
    if ( BYTE3(qword_180404B6A) )
      break;
    Sleep(0x19u);
  }
}
