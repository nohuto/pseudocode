/*
 * XREFs of ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BFFC8
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801B6314 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x180119C38 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180119C68 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x180119D3C (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x180119F9C (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x18011A48C (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18013A580 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C021C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C041C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C041C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v1; // ebx
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  bool v6[16]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v7; // [rsp+80h] [rbp-80h] BYREF
  __int128 v8; // [rsp+90h] [rbp-70h] BYREF
  __int128 v9; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v10[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v11[240]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v12[32]; // [rsp+1B0h] [rbp+B0h] BYREF

  v1 = (int)this;
  v6[0] = 0;
  v7 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  v8 = *(_OWORD *)&off_18033FF10;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v8, &v7, v6);
  if ( v6[0] )
  {
    *(_QWORD *)&v8 = L"tracing";
    *((_QWORD *)&v8 + 1) = 7LL;
    *(_QWORD *)&v7 = L"utc";
    *((_QWORD *)&v7 + 1) = 3LL;
    v9 = 0LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      v1,
      (unsigned int)&v7,
      (unsigned int)&v8,
      1,
      2,
      0,
      0,
      0,
      0,
      (__int64)&v9);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v10);
  v2 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
         (__int64)v11,
         (__int64)L"%DiagtrackRegistryRoot%\\Tenants",
         0x1FuLL);
  v3 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v2, (__int64)L"\\");
  std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v3, (__int64)L"P-DevHealthMon", 0xEuLL);
  v6[0] = 0;
  *(_QWORD *)&v7 = L"Enabled";
  *((_QWORD *)&v7 + 1) = 7LL;
  v4 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                   (__int64)v10,
                   (__int64)v12);
  v5 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  *(_QWORD *)&v8 = v4;
  *((_QWORD *)&v8 + 1) = v5;
  v9 = v7;
  v7 = v8;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, &v7, &v9, v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  if ( v6[0] )
  {
    v9 = (unsigned __int64)&LocaleName;
    v7 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      v1,
      (unsigned int)&v7,
      1,
      2,
      2,
      0,
      0,
      0,
      (__int64)&v9,
      0);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v10);
}
