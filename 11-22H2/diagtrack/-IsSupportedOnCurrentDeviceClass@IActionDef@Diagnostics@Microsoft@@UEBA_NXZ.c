/*
 * XREFs of ?IsSupportedOnCurrentDeviceClass@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1800EB6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800EB7FC (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??0?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180145DA8 (--0-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IActionDef::IsSupportedOnCurrentDeviceClass(
        Microsoft::Diagnostics::IActionDef *this)
{
  int DeviceClass; // eax
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  bool v6; // bl
  __int128 v7; // [rsp+30h] [rbp-39h] BYREF
  __int128 v8; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+68h] [rbp-1h] BYREF
  __int64 v11; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v12[2]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+98h] [rbp+2Fh]
  __int64 v14; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v12[0] = 0LL;
  v13 = 0LL;
  v14 = 7LL;
  v7 = *(_OWORD *)&off_1803744C0;
  v8 = *(_OWORD *)&off_1803744D0;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v8, (__int64)&v7, (__int64)v12);
  if ( !v13 )
  {
    DeviceClass = Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v12);
    if ( DeviceClass < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x187,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
        (const char *)(unsigned int)DeviceClass);
  }
  std::vector<std::wstring>::vector<std::wstring>(v9, (char *)this + 64);
  v3 = (_QWORD *)v9[0];
  v4 = (_QWORD *)v9[1];
  while ( v3 != v4 )
  {
    v8 = *(_OWORD *)std::wstring::operator std::wstring_view(v12, &v10);
    v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v3, &v11);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v8) )
    {
      std::vector<std::wstring>::_Tidy(v9);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
      return 1;
    }
    v3 += 4;
  }
  std::vector<std::wstring>::_Tidy(v9);
  v6 = *((_QWORD *)this + 8) == *((_QWORD *)this + 9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  return v6;
}
