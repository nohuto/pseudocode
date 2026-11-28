/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801D0BF4
 * Callers:
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1801CF32C (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x1801D064C (-GetValueByInitType@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18013B550 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B7234 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::UpdateRegistryValue(__int64 a1)
{
  char result; // al
  char v3; // bl
  __int128 v4; // [rsp+20h] [rbp-19h] BYREF
  __int128 v5; // [rsp+30h] [rbp-9h] BYREF
  __int64 v6; // [rsp+40h] [rbp+7h] BYREF
  __int64 v7; // [rsp+50h] [rbp+17h] BYREF
  wchar_t v8[8]; // [rsp+60h] [rbp+27h] BYREF
  __m128i si128; // [rsp+70h] [rbp+37h]

  result = Microsoft::Diagnostics::DynamicConfig<double>::IsTestHookDynamicConfigAllowed((_QWORD *)a1);
  v3 = 0;
  if ( result )
  {
    *(_QWORD *)v8 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v4 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), &v6);
    v5 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 104), &v7);
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v5, (__int64)&v4, (__int64)v8) >= 0 )
    {
      *(double *)(a1 + 176) = Microsoft::Diagnostics::Utils::String::ToFloat<double>(v8);
      v3 = 1;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
    return v3;
  }
  return result;
}
