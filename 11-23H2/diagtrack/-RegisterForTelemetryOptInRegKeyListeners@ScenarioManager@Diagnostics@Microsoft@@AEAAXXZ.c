/*
 * XREFs of ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008BC08
 * Callers:
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008B6F0 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x18015E724 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18008BDA0 (-RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@V-.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008CEE8 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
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
  _QWORD v8[2]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  LocalAllowTelemetryRegPath = (_WORD *)TelGetLocalAllowTelemetryRegPath();
  std::wstring::wstring(v8, LocalAllowTelemetryRegPath);
  v3 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[10], HKEY_LOCAL_MACHINE);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x118F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v3,
      v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  v4 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[9], HKEY_LOCAL_MACHINE);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1193,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v4,
      v7);
  v5 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(this[9], HKEY_LOCAL_MACHINE);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024894 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1199,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v5,
      v7);
  for ( i = 0; i < 10; ++i )
  {
    if ( (int)Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl((Microsoft::Diagnostics::ScenarioManager *)this) >= 0 )
      break;
    if ( BYTE3(qword_18045626A) )
      break;
    Sleep(0x19u);
  }
}
