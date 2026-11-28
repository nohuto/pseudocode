/*
 * XREFs of ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800C79C0
 * Callers:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800C77E0 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013B3FC (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800C7918 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800C7918.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C873C (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventMonitor::Load(void **this)
{
  _QWORD *v2; // rax
  int v3; // eax
  void *v4; // r8
  void *v5; // r8
  void *v6; // r8
  REGSAM v7; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Microsoft::Diagnostics::EventMonitor::GetRegKeyName(this, v10);
  hKey = 0LL;
  v2 = v10;
  if ( v10[3] >= 8uLL )
    v2 = (_QWORD *)v10[0];
  *(_QWORD *)&v9 = v2;
  *((_QWORD *)&v9 + 1) = v10[2];
  v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v9, &hKey, 0LL, 0xF003Fu, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitor.cpp",
      (const char *)(unsigned int)v3,
      v7);
  v9 = *(_OWORD *)&off_180371FF0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v9, this + 8);
  v9 = *(_OWORD *)&off_180371FB0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v9, (char *)this + 68);
  v9 = *(_OWORD *)&off_180371FE0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v9, this + 9);
  v9 = *(_OWORD *)&off_180371F40;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v9, this[5]);
  v4 = (char *)this[5] + 4;
  v9 = *(_OWORD *)&off_180372010;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v9, v4);
  v5 = (char *)this[5] + 8;
  v9 = *(_OWORD *)&off_180372000;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v9, v5);
  v6 = (char *)this[5] + 12;
  v9 = *(_OWORD *)&off_180371F30;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v9, v6);
  if ( hKey )
    RegCloseKey(hKey);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
}
