/*
 * XREFs of ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C7630
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801BB1D8 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 * Callees:
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18001860C (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800186F4 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800187B4 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x180018A00 (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18001FB28 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801192EC (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7874 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7A74 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C7A74.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v1; // ebx
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rax
  bool v5[16]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v6; // [rsp+80h] [rbp-80h] BYREF
  __int128 v7; // [rsp+90h] [rbp-70h] BYREF
  __int128 v8; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v9[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v10[240]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v11[32]; // [rsp+1B0h] [rbp+B0h] BYREF

  v1 = (int)this;
  v5[0] = 0;
  v6 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  v7 = *(_OWORD *)&off_18037FB00;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v7, &v6, v5);
  if ( v5[0] )
  {
    *(_QWORD *)&v7 = L"tracing";
    *((_QWORD *)&v7 + 1) = 7LL;
    *(_QWORD *)&v6 = L"utc";
    *((_QWORD *)&v6 + 1) = 3LL;
    v8 = 0LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      v1,
      (unsigned int)&v6,
      (unsigned int)&v7,
      1,
      2,
      0,
      0,
      0,
      0,
      (__int64)&v8);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v9);
  v2 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
         (__int64)v10,
         (__int64)L"%DiagtrackRegistryRoot%\\Tenants",
         0x1FuLL);
  v3 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v2, (__int64)L"\\");
  std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v3, (__int64)L"P-DevHealthMon", 0xEuLL);
  v5[0] = 0;
  *(_QWORD *)&v6 = L"Enabled";
  *((_QWORD *)&v6 + 1) = 7LL;
  v4 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                   (__int64)v9,
                   (__int64)v11);
  v8 = v6;
  v6 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, &v7);
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v6, &v8, v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
  if ( v5[0] )
  {
    v8 = (unsigned __int64)&LocaleName;
    v6 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      v1,
      (unsigned int)&v6,
      1,
      2,
      2,
      0,
      0,
      0,
      (__int64)&v8,
      0);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v9);
}
