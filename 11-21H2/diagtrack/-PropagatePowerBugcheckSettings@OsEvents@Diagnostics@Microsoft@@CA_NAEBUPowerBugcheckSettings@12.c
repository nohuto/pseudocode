/*
 * XREFs of ?PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@123@@Z @ 0x18018C548
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18018B890 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801515F0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18018B67C (-GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::OsEvents::PropagatePowerBugcheckSettings(
        const struct Microsoft::Diagnostics::OsEvents::PowerBugcheckSettings *a1)
{
  __int64 v2; // rcx
  char v3; // bl
  _QWORD *v4; // rax
  int v5; // r9d
  int v6; // eax
  int v8[4]; // [rsp+30h] [rbp-50h] BYREF
  int v9[4]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h]
  unsigned __int64 v12; // [rsp+68h] [rbp-18h]

  Microsoft::Diagnostics::Utils::Os::GetMutableOneSettingsPowerKeyPath(v10);
  v3 = 0;
  v4 = v10;
  *(_OWORD *)v9 = *(_OWORD *)&off_18033F528;
  if ( *((_BYTE *)a1 + 1) )
  {
    v5 = *(unsigned __int8 *)a1;
    if ( v12 >= 8 )
      v4 = (_QWORD *)v10[0];
    *(_QWORD *)v8 = v4;
    *(_QWORD *)&v8[2] = v11;
    v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v8, (__m128i *)v9, v5, 0);
  }
  else
  {
    if ( v12 >= 8 )
      v4 = (_QWORD *)v10[0];
    *(_QWORD *)v8 = v4;
    *(_QWORD *)&v8[2] = v11;
    v6 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v2, v8, (__m128i *)v9);
  }
  if ( v6 >= 0 )
    v3 = 1;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  return v3;
}
