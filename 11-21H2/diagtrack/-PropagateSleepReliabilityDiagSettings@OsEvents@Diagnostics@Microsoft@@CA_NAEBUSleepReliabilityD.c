/*
 * XREFs of ?PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityDiagSettings@123@@Z @ 0x18018C710
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18018B890 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801515F0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18018B738 (-GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::OsEvents::PropagateSleepReliabilityDiagSettings(
        const struct Microsoft::Diagnostics::OsEvents::SleepReliabilityDiagSettings *a1)
{
  int v1; // ebx
  _QWORD *MutableSleepReliabilityDiagRegistryKeyPath; // rax
  __int64 v3; // rcx
  bool v4; // bl
  _QWORD *v5; // rax
  __int64 v6; // rcx
  int v8[4]; // [rsp+38h] [rbp-9h] BYREF
  int v9[4]; // [rsp+48h] [rbp+7h] BYREF
  _QWORD v10[4]; // [rsp+58h] [rbp+17h] BYREF

  if ( *((_BYTE *)a1 + 1) )
  {
    v1 = *(unsigned __int8 *)a1;
    MutableSleepReliabilityDiagRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableSleepReliabilityDiagRegistryKeyPath(v10);
    v3 = MutableSleepReliabilityDiagRegistryKeyPath[2];
    if ( MutableSleepReliabilityDiagRegistryKeyPath[3] >= 8uLL )
      MutableSleepReliabilityDiagRegistryKeyPath = (_QWORD *)*MutableSleepReliabilityDiagRegistryKeyPath;
    *(_QWORD *)v8 = MutableSleepReliabilityDiagRegistryKeyPath;
    *(_QWORD *)&v8[2] = v3;
    *(_OWORD *)v9 = *(_OWORD *)&off_18033F508;
    v4 = (int)Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v8, (__m128i *)v9, v1, 0) < 0;
  }
  else
  {
    v5 = Microsoft::Diagnostics::Utils::Os::GetMutableSleepReliabilityDiagRegistryKeyPath(v10);
    v6 = v5[2];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)v8 = v5;
    *(_QWORD *)&v8[2] = v6;
    *(_OWORD *)v9 = *(_OWORD *)&off_18033F508;
    v4 = (int)Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, v8, (__m128i *)v9) < 0;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  return !v4;
}
