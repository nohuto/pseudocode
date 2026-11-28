/*
 * XREFs of ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180138470
 * Callers:
 *     ??$?0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@?$_Ref_count_obj2@VSentinelMonitor@Diagnostics@Microsoft@@@std@@QEAA@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x180139328 (--$-0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@-$_Ref_count_obj2@VSentinelMonitor@Diag.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BA650 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1801385A8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1801385A8.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x180138650 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SentinelMonitor::Load(Microsoft::Diagnostics::SentinelMonitor *this)
{
  _QWORD *v2; // rax
  int v3; // eax
  REGSAM v4; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  __int128 v6; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v7[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Microsoft::Diagnostics::EventMonitor::Load(this);
  Microsoft::Diagnostics::EventMonitor::GetRegKeyName((__int64)this, (__int64)v7);
  hKey = 0LL;
  v2 = v7;
  if ( v7[3] >= 8uLL )
    v2 = (_QWORD *)v7[0];
  *(_QWORD *)&v6 = v2;
  *((_QWORD *)&v6 + 1) = v7[2];
  v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v6, &hKey, 0LL, 0xF003Fu, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBB,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\sentinelmonitor.cpp",
      (const char *)(unsigned int)v3,
      v4);
  v6 = *(_OWORD *)&off_1803345E8;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, (char *)this + 84);
  v6 = *(_OWORD *)&off_1803361B8;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, (char *)this + 88);
  v6 = *(_OWORD *)&off_180334608;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, (char *)this + 96);
  if ( hKey )
    RegCloseKey(hKey);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
}
