/*
 * XREFs of ?IsSupportedOnCurrentDeviceClass@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1801366F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180136864 (--0-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801368E4 (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IActionDef::IsSupportedOnCurrentDeviceClass(
        Microsoft::Diagnostics::IActionDef *this)
{
  int DeviceClass; // eax
  char *v3; // rbx
  char *v4; // rsi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  bool v9; // bl
  __int128 v10; // [rsp+20h] [rbp-49h] BYREF
  __m128i v11; // [rsp+30h] [rbp-39h] BYREF
  char *v12[4]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v13; // [rsp+60h] [rbp-9h] BYREF
  __m128i v14; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v15[2]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v16; // [rsp+90h] [rbp+27h]
  unsigned __int64 v17; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v16 = 0LL;
  v17 = 7LL;
  LOWORD(v15[0]) = 0;
  v11 = *(__m128i *)&off_1803360C0;
  v10 = *(_OWORD *)&off_1803360B0;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v10, &v11, (__int64)v15);
  if ( !v16 )
  {
    DeviceClass = Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v15);
    if ( DeviceClass < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x187,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
        (const char *)(unsigned int)DeviceClass);
  }
  std::vector<std::wstring>::vector<std::wstring>(v12, (char *)this + 64);
  v3 = v12[0];
  v4 = v12[1];
  while ( v3 != v4 )
  {
    v5 = v15;
    if ( v17 >= 8 )
      v5 = (_QWORD *)v15[0];
    *(_QWORD *)&v10 = v5;
    *((_QWORD *)&v10 + 1) = v16;
    v6 = *((_QWORD *)v3 + 2);
    v7 = (__int64)v3;
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v7 = *(_QWORD *)v3;
    v11.m128i_i64[0] = v7;
    v11.m128i_i64[1] = v6;
    v13 = v10;
    v14 = v11;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v14.m128i_i64, (__int64 *)&v13) )
    {
      std::vector<std::wstring>::_Tidy(v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
      return 1;
    }
    v3 += 32;
  }
  std::vector<std::wstring>::_Tidy(v12);
  v9 = *((_QWORD *)this + 8) == *((_QWORD *)this + 9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  return v9;
}
