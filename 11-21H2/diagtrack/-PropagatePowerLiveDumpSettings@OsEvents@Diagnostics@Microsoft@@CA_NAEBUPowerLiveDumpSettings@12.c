/*
 * XREFs of ?PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@123@@Z @ 0x18018C62C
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
char __fastcall Microsoft::Diagnostics::OsEvents::PropagatePowerLiveDumpSettings(
        const struct Microsoft::Diagnostics::OsEvents::PowerLiveDumpSettings *a1)
{
  __int64 v2; // rcx
  char v3; // bl
  _QWORD *v4; // rax
  int v5; // eax
  int v7[4]; // [rsp+30h] [rbp-50h] BYREF
  int v8[4]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+60h] [rbp-20h]
  unsigned __int64 v11; // [rsp+68h] [rbp-18h]

  Microsoft::Diagnostics::Utils::Os::GetMutableOneSettingsPowerKeyPath(v9);
  v3 = 0;
  v4 = v9;
  *(_OWORD *)v8 = *(_OWORD *)&off_18033F518;
  if ( *((_BYTE *)a1 + 4) )
  {
    if ( v11 >= 8 )
      v4 = (_QWORD *)v9[0];
    *(_QWORD *)v7 = v4;
    *(_QWORD *)&v7[2] = v10;
    v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(
           HKEY_LOCAL_MACHINE,
           (__int64)v7,
           (__m128i *)v8,
           *(_DWORD *)a1,
           0);
  }
  else
  {
    if ( v11 >= 8 )
      v4 = (_QWORD *)v9[0];
    *(_QWORD *)v7 = v4;
    *(_QWORD *)&v7[2] = v10;
    v5 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v2, v7, (__m128i *)v8);
  }
  if ( v5 >= 0 )
    v3 = 1;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  return v3;
}
