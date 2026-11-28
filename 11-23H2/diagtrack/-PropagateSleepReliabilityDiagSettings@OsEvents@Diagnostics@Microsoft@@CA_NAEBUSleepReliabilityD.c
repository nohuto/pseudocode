/*
 * XREFs of ?PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityDiagSettings@123@@Z @ 0x18017D33C
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18017C500 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010AB1C (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017C3A8 (-GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::OsEvents::PropagateSleepReliabilityDiagSettings(
        const struct Microsoft::Diagnostics::OsEvents::SleepReliabilityDiagSettings *a1)
{
  int v1; // ebx
  _QWORD *MutableSleepReliabilityDiagRegistryKeyPath; // rax
  bool v3; // bl
  _QWORD *v5; // rax
  __int64 v6; // rcx
  int v7[4]; // [rsp+38h] [rbp-19h] BYREF
  int v8[4]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v9[2]; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v10[4]; // [rsp+68h] [rbp+17h] BYREF

  if ( *((_BYTE *)a1 + 1) )
  {
    v1 = *(unsigned __int8 *)a1;
    MutableSleepReliabilityDiagRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableSleepReliabilityDiagRegistryKeyPath(v10);
    *(_OWORD *)v7 = *(_OWORD *)&off_18037CB68;
    *(_OWORD *)v8 = *(_OWORD *)std::wstring::operator std::wstring_view(MutableSleepReliabilityDiagRegistryKeyPath, v9);
    v3 = (int)Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v8, (__int64)v7, v1, 0) < 0;
  }
  else
  {
    v5 = Microsoft::Diagnostics::Utils::Os::GetMutableSleepReliabilityDiagRegistryKeyPath(v10);
    *(_OWORD *)v8 = *(_OWORD *)&off_18037CB68;
    *(_OWORD *)v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v5, v9);
    v3 = (int)Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, v7, (__m128i *)v8) < 0;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  return !v3;
}
