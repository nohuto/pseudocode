/*
 * XREFs of ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x18021B8D0
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180219410 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180193FBC (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x18021C9EC (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::ScenarioManager::CalculateSampleNumber(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v1; // dl
  Microsoft::Diagnostics *v2; // rcx
  const char *v3; // r9
  unsigned int v4; // r9d
  unsigned __int16 *v5; // rdx
  _QWORD *v6; // rcx
  int v7; // r9d
  int v8; // eax
  int v10; // [rsp+20h] [rbp-19h]
  __int16 v11; // [rsp+30h] [rbp-9h] BYREF
  _DWORD v12[3]; // [rsp+34h] [rbp-5h] BYREF
  int v13[4]; // [rsp+40h] [rbp+7h] BYREF
  int v14[4]; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v15[3]; // [rsp+60h] [rbp+27h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v12[0] = 0;
  *(_OWORD *)v13 = *(_OWORD *)&off_1803416E0;
  *(_OWORD *)v14 = *(_OWORD *)&off_1803416F0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v14, v13, v12) >= 0 && v12[0] == 1 )
  {
    v11 = 0;
    Microsoft::Diagnostics::Utils::General::GetDeviceId((__int64)v15, &v11);
    if ( !(_BYTE)v11 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xBF,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v3);
    v4 = 5381;
    v5 = (unsigned __int16 *)v15;
    if ( v16 >= 8 )
      v5 = (unsigned __int16 *)v15[0];
    v6 = v15;
    if ( v16 >= 8 )
      v6 = (_QWORD *)v15[0];
    while ( v5 != (unsigned __int16 *)((char *)v6 + 2 * v15[2]) )
      v4 = *v5++ + 33 * v4;
    if ( HIBYTE(v11) == 1 )
      v7 = 1000000 * (100 * (v4 / 0x64 + 1) - v4);
    else
      v7 = v4 % 0x5F5E100 + 1;
    *(_OWORD *)v14 = *(_OWORD *)&off_1803416D0;
    *(_OWORD *)v13 = *(_OWORD *)&off_1803416C0;
    v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v13, (__m128i *)v14, v7, 0);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE3,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v8,
        v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  }
  return Microsoft::Diagnostics::GetDeviceSampleNumber(v2, v1);
}
