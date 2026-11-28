/*
 * XREFs of ?PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@123@@Z @ 0x18017D90C
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18017CC70 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010A74C (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017CA5C (-GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::OsEvents::PropagatePowerBugcheckSettings(
        const struct Microsoft::Diagnostics::OsEvents::PowerBugcheckSettings *a1)
{
  char v2; // bl
  int v3; // r9d
  int v4; // eax
  __int64 v5; // rcx
  int v7[4]; // [rsp+30h] [rbp-9h] BYREF
  int v8[4]; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v10[4]; // [rsp+60h] [rbp+27h] BYREF

  Microsoft::Diagnostics::Utils::Os::GetMutableOneSettingsPowerKeyPath(v10);
  v2 = 0;
  if ( *((_BYTE *)a1 + 1) )
  {
    *(_OWORD *)v7 = *(_OWORD *)&off_18037EB78;
    *(_OWORD *)v8 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, v9);
    v4 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v8, (__int64)v7, v3, 0);
  }
  else
  {
    *(_OWORD *)v8 = *(_OWORD *)&off_18037EB78;
    *(_OWORD *)v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v10, v9);
    v4 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v5, v7, (__m128i *)v8);
  }
  if ( v4 >= 0 )
    v2 = 1;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  return v2;
}
