/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C69D0
 * Callers:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x1801C50F8 (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 *     ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x1801C6360 (-GetValueByInitType@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrde.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800B23D4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C64D0 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateRegistryValue(__int64 a1)
{
  char result; // al
  char v3; // bl
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  __m128i v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  unsigned __int64 v13; // [rsp+58h] [rbp-18h]

  result = Microsoft::Diagnostics::DynamicConfig<_GUID>::IsTestHookDynamicConfigAllowed(a1);
  v3 = 0;
  if ( result )
  {
    v12 = 0LL;
    v13 = 7LL;
    LOWORD(v11[0]) = 0;
    v4 = (_QWORD *)(a1 + 144);
    v5 = *(_QWORD *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v4 = (_QWORD *)*v4;
    v10.m128i_i64[0] = (__int64)v4;
    v10.m128i_i64[1] = v5;
    v6 = (_QWORD *)(a1 + 112);
    v7 = *(_QWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)&v9 = v6;
    *((_QWORD *)&v9 + 1) = v7;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v9, &v10, (__int64)v11) >= 0 )
    {
      v8 = v11;
      if ( v13 >= 8 )
        v8 = (_QWORD *)v11[0];
      *(_QWORD *)&v9 = v8;
      *((_QWORD *)&v9 + 1) = v12;
      if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v9, (CLSID *)(a1 + 180), 0) >= 0 )
        v3 = 1;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    return v3;
  }
  return result;
}
