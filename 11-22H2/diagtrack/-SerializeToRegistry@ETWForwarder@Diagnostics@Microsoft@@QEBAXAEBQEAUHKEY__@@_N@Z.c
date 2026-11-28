/*
 * XREFs of ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18028D310
 * Callers:
 *     UtcSysprepGeneralize @ 0x18017C120 (UtcSysprepGeneralize.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801EA628 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18022A828 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18001E8E0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800EEF54 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800EEF54.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBC38 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        Microsoft::Diagnostics::ETWForwarder *this,
        HKEY *a2,
        char a3)
{
  _QWORD *v6; // rax
  int v7; // eax
  int v8; // r8d
  int v9; // eax
  int v10; // ecx
  int v11; // r8d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  DWORD v18; // [rsp+20h] [rbp-39h]
  int v19[4]; // [rsp+30h] [rbp-29h] BYREF
  int v20[2]; // [rsp+40h] [rbp-19h] BYREF
  int v21[4]; // [rsp+50h] [rbp-9h] BYREF
  int v22[4]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_QWORD *)v20 = 0LL;
  v6 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v23, (__int64)this + 48, 1u);
  *(_OWORD *)v21 = *(_OWORD *)std::wstring::operator std::wstring_view(v6, v22);
  Microsoft::Diagnostics::Utils::Registry::CreateKey(*a2, (__int128 *)v21, (HKEY *)v20, 0LL, 0xF003Fu, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  *(_QWORD *)v19 = L"Enabled";
  *(_QWORD *)&v19[2] = 7LL;
  *(_OWORD *)v21 = *(_OWORD *)v19;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(__int64 *)v20, (__int128 *)v21, 1);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC7,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v7,
      v18);
  v8 = *((unsigned __int8 *)this + 80);
  *(_QWORD *)v19 = L"EnableLevel";
  *(_QWORD *)&v19[2] = 11LL;
  *(_OWORD *)v21 = *(_OWORD *)v19;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(__int64 *)v20, (__int128 *)v21, v8);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC8,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v9,
      v18);
  v10 = *((_QWORD *)this + 8) != 0LL ? 913 : 897;
  *(_QWORD *)v19 = L"EnableProperty";
  *(_QWORD *)&v19[2] = 14LL;
  *(_OWORD *)v21 = *(_OWORD *)v19;
  v11 = v10 | 0x20;
  if ( !*((_BYTE *)this + 81) )
    v11 = v10;
  v12 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(__int64 *)v20, (__int128 *)v21, v11);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC9,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v12,
      v18);
  *(_QWORD *)v19 = L"MatchAnyKeyword";
  *(_QWORD *)&v19[2] = 15LL;
  *(_OWORD *)v21 = *(_OWORD *)v19;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetQword(*(HKEY *)v20, (__int128 *)v21, *((_QWORD *)this + 8));
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v13,
      v18);
  *(_QWORD *)v19 = L"MatchAllKeyword";
  *(_QWORD *)&v19[2] = 15LL;
  *(_OWORD *)v21 = *(_OWORD *)v19;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(*(HKEY *)v20, (__int128 *)v21, *((_QWORD *)this + 9));
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCB,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v14,
      v18);
  if ( a3 )
  {
    v15 = std::wstring::operator std::wstring_view((_QWORD *)this + 11, v23);
    *(_QWORD *)v19 = 0LL;
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)(2 * v16) );
    *(_QWORD *)&v19[2] = v16;
    *(_QWORD *)v21 = L"TlgProviderName";
    *(_QWORD *)&v21[2] = 15LL;
    *(_OWORD *)v22 = *(_OWORD *)v15;
    v17 = Microsoft::Diagnostics::Utils::Registry::SetString(
            *(HKEY *)v20,
            (__int128 *)v21,
            (__int64)v19,
            (__int64)v22,
            0);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCF,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
        (const char *)(unsigned int)v17);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)v20);
}
