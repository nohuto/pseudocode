/*
 * XREFs of ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1802852E0
 * Callers:
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180284D18 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180138D08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180154ED8 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x180282BD0 (-ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::AriaTenant::ReadFromRegistry(Microsoft::Diagnostics::AriaTenant *this)
{
  bool result; // al
  _QWORD *SettingsKey; // rax
  __int64 v4; // rcx
  int v5; // ebx
  const char *v6; // r9
  __m128i v7; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v8[8]; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v9[2]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  result = Microsoft::Diagnostics::Tenant::ReadFromRegistry(this);
  if ( result )
  {
    try
    {
      v7.m128i_i64[0] = (__int64)v8;
      v8[0] = off_18033C338;
      v8[1] = this;
      v8[7] = v8;
      SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v9);
      v4 = SettingsKey[2];
      if ( SettingsKey[3] >= 8uLL )
        SettingsKey = (_QWORD *)*SettingsKey;
      v7.m128i_i64[0] = (__int64)SettingsKey;
      v7.m128i_i64[1] = v4;
      v5 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v7, (__int64)v8, 1, 0x20019u);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
      result = v5 >= 0;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB1,
        (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
        v6);
      return 0;
    }
  }
  return result;
}
