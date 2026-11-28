/*
 * XREFs of ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18017CC70
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011C14C (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@123@@Z @ 0x18017D90C (-PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@12.c)
 *     ?PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@123@@Z @ 0x18017D9DC (-PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@12.c)
 *     ?PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityDiagSettings@123@@Z @ 0x18017DAAC (-PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityD.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::OsEvents::NotifySettingUpdate(Microsoft::Diagnostics::OsEvents *this)
{
  BOOLEAN IsStateSeparationEnabled; // al
  wchar_t *v3; // rdx
  __int128 v4; // [rsp+20h] [rbp-58h] BYREF
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v6[4]; // [rsp+40h] [rbp-38h] BYREF

  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v3 = L"OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  if ( !IsStateSeparationEnabled )
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  std::wstring::wstring(v6, v3);
  v4 = *(_OWORD *)std::wstring::operator std::wstring_view(v6, &v5);
  Microsoft::Diagnostics::OsEvents::PropagateAISSettings((__int64)this + 24, &v4);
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
