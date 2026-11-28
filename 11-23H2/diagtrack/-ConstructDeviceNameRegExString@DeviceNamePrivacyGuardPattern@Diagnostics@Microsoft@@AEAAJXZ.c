/*
 * XREFs of ?ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B6110
 * Callers:
 *     ?SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AEA40 (-SetUserNameAndDeviceNamePrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006AB70 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1800A67B4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180130CF0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180130CF0.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?GetComputerNameW@SystemStateManager@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801B5284 (-GetComputerNameW@SystemStateManager@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802ADF94 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 *     ??R?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@Z @ 0x1802AE074 (--R-$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@QEBAXPEAVRegexRE2P.c)
 *     ??$?4U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802B547C (--$-4U-$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@$0A@@-$unique_p.c)
 *     ??$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_N$0A@@std@@YA?AV?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N@Z @ 0x1802B55E0 (--$make_unique@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@AEAV-$basic_string@DU-$char_t.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::ConstructDeviceNameRegExString(
        Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern *this)
{
  __int64 v2; // rcx
  __int64 (__fastcall ****v3)(_QWORD, __int64); // rbx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx
  void *v5; // rax
  char v7[16]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v8; // [rsp+30h] [rbp-59h] BYREF
  __int64 v9; // [rsp+40h] [rbp-49h] BYREF
  char *v10[4]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v11[4]; // [rsp+70h] [rbp-19h] BYREF
  char *v12[4]; // [rsp+90h] [rbp+7h] BYREF
  char *v13[4]; // [rsp+B0h] [rbp+27h] BYREF

  Microsoft::Diagnostics::SystemStateManager::GetComputerNameW((__int64)v11);
  v8 = *(_OWORD *)std::wstring::operator std::wstring_view(v11, &v9);
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v10, (__int64)&v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
  v3 = (__int64 (__fastcall ****)(_QWORD, __int64))((char *)this + 40);
  if ( v10[2] > (char *)3 )
  {
    v5 = std::operator+<char>(v13, (__int64)"(?i)\\b", v10);
    std::operator+<char>(v12, v5, (__int64)"\\b");
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v13);
    v7[0] = 0;
    std::make_unique<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern,std::string &,std::wstring &,bool,0>(
      (void ***)&v8,
      v12,
      (_QWORD *)this + 1,
      v7);
    std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::operator=<std::default_delete<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>,0>(
      (__int64 *)this + 5,
      (__int64 *)&v8);
    std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>(&v8);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v12);
  }
  else
  {
    v4 = *v3;
    *v3 = 0LL;
    if ( v4 )
      std::default_delete<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::operator()(v2, v4);
  }
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
  return 0LL;
}
