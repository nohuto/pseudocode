/*
 * XREFs of ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E2E20
 * Callers:
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180197AB8 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18016B290 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1801D0104 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E3F30 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1801E4014 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E4494 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E4A14 (-PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=16
Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::EnterpriseData(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v2; // rdx
  __m128i v4; // [rsp+38h] [rbp-19h] BYREF
  __m128i v5; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::Diagnostics::EnterpriseData *v6; // [rsp+58h] [rbp+7h]
  _QWORD v7[4]; // [rsp+60h] [rbp+Fh] BYREF

  v6 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::EnterpriseData::`vftable';
  std::wstring::wstring(v7, &LocaleName);
  v4 = *(__m128i *)&off_18037E550;
  v5 = *(__m128i *)&off_18037E540;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((__int64)this + 8, (__int64)v7, &v5, &v4);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  std::wstring::wstring(v7, &LocaleName);
  v5 = *(__m128i *)&off_18037E550;
  v4 = *(__m128i *)&off_18037E530;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((__int64)this + 320, (__int64)v7, &v4, &v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 632));
  `eh vector constructor iterator'((char *)this + 712, 32LL, 2LL, (void (*)(void *))std::wstring::wstring);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
  *((_BYTE *)this + 856) = 0;
  *((_DWORD *)this + 215) = 0;
  *((_WORD *)this + 432) = 0;
  *((_QWORD *)this + 109) = 0LL;
  *((_DWORD *)this + 220) = 25;
  *((_QWORD *)this + 111) = 0LL;
  `eh vector constructor iterator'((char *)this + 896, 32LL, 3LL, (void (*)(void *))std::wstring::wstring);
  *((_QWORD *)this + 124) = 0LL;
  *((_QWORD *)this + 126) = 0LL;
  *((_QWORD *)this + 127) = 7LL;
  *((_WORD *)this + 496) = 0;
  *((_BYTE *)this + 1024) = 0;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(this);
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(this);
  if ( *((_BYTE *)this + 856) && *((_BYTE *)this + 864) )
    Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(this);
  LOBYTE(v2) = 0;
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(this, v2);
  return this;
}
