/*
 * XREFs of ?PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@123@@Z @ 0x18017D9DC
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
char __fastcall Microsoft::Diagnostics::OsEvents::PropagatePowerLiveDumpSettings(
        const struct Microsoft::Diagnostics::OsEvents::PowerLiveDumpSettings *a1)
{
  char v2; // bl
  int v3; // eax
  __int64 v4; // rcx
  int v6[4]; // [rsp+30h] [rbp-9h] BYREF
  int v7[4]; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v8[2]; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v9[4]; // [rsp+60h] [rbp+27h] BYREF

  Microsoft::Diagnostics::Utils::Os::GetMutableOneSettingsPowerKeyPath(v9);
  v2 = 0;
  if ( *((_BYTE *)a1 + 4) )
  {
    *(_OWORD *)v6 = *(_OWORD *)&off_18037EB58;
    *(_OWORD *)v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v9, v8);
    v3 = Microsoft::Diagnostics::Utils::Registry::SetDword(
           HKEY_LOCAL_MACHINE,
           (__int64)v7,
           (__int64)v6,
           *(_DWORD *)a1,
           0);
  }
  else
  {
    *(_OWORD *)v7 = *(_OWORD *)&off_18037EB58;
    *(_OWORD *)v6 = *(_OWORD *)std::wstring::operator std::wstring_view(v9, v8);
    v3 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v4, v6, (__m128i *)v7);
  }
  if ( v3 >= 0 )
    v2 = 1;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  return v2;
}
