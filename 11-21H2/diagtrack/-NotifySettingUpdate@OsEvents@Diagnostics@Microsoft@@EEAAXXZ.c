/*
 * XREFs of ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18018B890
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18016662C (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@123@@Z @ 0x18018C548 (-PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@12.c)
 *     ?PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@123@@Z @ 0x18018C62C (-PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@12.c)
 *     ?PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityDiagSettings@123@@Z @ 0x18018C710 (-PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityD.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::OsEvents::NotifySettingUpdate(Microsoft::Diagnostics::OsEvents *this)
{
  BOOLEAN IsStateSeparationEnabled; // al
  wchar_t *v3; // rdx
  _QWORD *v4; // rax
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF

  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v3 = L"OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  if ( !IsStateSeparationEnabled )
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  std::wstring::wstring(v6, v3);
  v4 = v6;
  if ( v6[3] >= 8uLL )
    v4 = (_QWORD *)v6[0];
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v6[2];
  Microsoft::Diagnostics::OsEvents::PropagateAISSettings((__int64)this + 24, &v5);
  *(_OWORD *)((char *)this + 24) = 0LL;
  *(_OWORD *)((char *)this + 40) = 0LL;
  Microsoft::Diagnostics::OsEvents::PropagatePowerBugcheckSettings((Microsoft::Diagnostics::OsEvents *)((char *)this + 56));
  *((_WORD *)this + 28) = 0;
  Microsoft::Diagnostics::OsEvents::PropagatePowerLiveDumpSettings((Microsoft::Diagnostics::OsEvents *)((char *)this + 60));
  *(_QWORD *)((char *)this + 60) = 0LL;
  Microsoft::Diagnostics::OsEvents::PropagateSleepReliabilityDiagSettings((Microsoft::Diagnostics::OsEvents *)((char *)this + 68));
  *((_WORD *)this + 34) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v6);
}
