/*
 * XREFs of ?MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1801F0968
 * Callers:
 *     ?ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180141FEC (-ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 * Callees:
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18002D6CC (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002E000 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800408B0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800408B0.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Container::MapLegacyContainerOwnerToTelemetryId(
        _OWORD *a1,
        __int64 a2)
{
  int v4; // edx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v5; // rcx
  _QWORD *v6; // rax
  __int64 *v7; // rax
  __int64 v9[4]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v10[4]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v11[4]; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v12[4]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v9[0] = (__int64)L"CentennialContainer";
  v9[1] = 19LL;
  *(_OWORD *)v10 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v10, v9) )
  {
    v4 = 1;
LABEL_3:
    std::_Integral_to_string<wchar_t,int>(v10, v4);
    std::wstring::operator=(a2, (__int64)v10);
    v5 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10;
LABEL_12:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v5);
    return 0LL;
  }
  v9[0] = (__int64)L"Madrid";
  v9[1] = 6LL;
  *(_OWORD *)v10 = *(_OWORD *)v9;
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9, v10) )
  {
    v4 = 4;
    goto LABEL_3;
  }
  v9[0] = (__int64)L"HVSI";
  v9[1] = 4LL;
  *(_OWORD *)v10 = *(_OWORD *)v9;
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9, v10) )
  {
    v4 = 5;
    goto LABEL_3;
  }
  v9[0] = (__int64)L"HVSI_DPSContainer";
  v9[1] = 17LL;
  *(_OWORD *)v10 = *(_OWORD *)v9;
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9, v10) )
  {
    v4 = 6;
    goto LABEL_3;
  }
  v9[0] = (__int64)L"HVSI*";
  v9[1] = 5LL;
  *(_OWORD *)v10 = *(_OWORD *)v9;
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9, v10) )
  {
    std::_Integral_to_string<wchar_t,int>(v9, 6);
    std::_Integral_to_string<wchar_t,int>(v10, 5);
    v6 = std::operator+<wchar_t>(v12, v10, L",");
    v7 = std::operator+<wchar_t>(v11, v6, v9);
    std::wstring::operator=(a2, (__int64)v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
    v5 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9;
    goto LABEL_12;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x63,
           (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
           (const char *)0x648);
}
