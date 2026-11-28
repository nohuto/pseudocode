/*
 * XREFs of ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18026D6E0
 * Callers:
 *     UtcSysprepGeneralize @ 0x18018ACD0 (UtcSysprepGeneralize.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801DDED8 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E6D4 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800BA164 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800BADDC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180112DF4 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180112DF4.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        Microsoft::Diagnostics::ETWForwarder *this,
        HKEY *a2,
        char a3)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // r8d
  int v10; // eax
  int v11; // ecx
  int v12; // r8d
  int v13; // eax
  int v14; // eax
  int v15; // eax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  REGSAM v20; // [rsp+20h] [rbp-29h]
  int v21[4]; // [rsp+30h] [rbp-19h] BYREF
  int v22[2]; // [rsp+40h] [rbp-9h] BYREF
  int v23[4]; // [rsp+50h] [rbp+7h] BYREF
  __m128i v24; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *(_QWORD *)v22 = 0LL;
  v6 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v24.m128i_i64, (__int64)this + 48, 1u);
  v7 = v6[2];
  if ( (unsigned __int64)v6[3] >= 8 )
    v6 = (__int64 *)*v6;
  *(_QWORD *)v21 = v6;
  *(_QWORD *)&v21[2] = v7;
  *(_OWORD *)v23 = *(_OWORD *)v21;
  Microsoft::Diagnostics::Utils::Registry::CreateKey(*a2, (__int128 *)v23, (HKEY *)v22, 0LL, 0xF003Fu, 0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v24);
  *(_QWORD *)v21 = L"Enabled";
  *(_QWORD *)&v21[2] = 7LL;
  *(_OWORD *)v23 = *(_OWORD *)v21;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(__int64 *)v22, (__int128 *)v23, 1);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC8,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v8,
      v20);
  v9 = *((unsigned __int8 *)this + 80);
  *(_QWORD *)v21 = L"EnableLevel";
  *(_QWORD *)&v21[2] = 11LL;
  *(_OWORD *)v23 = *(_OWORD *)v21;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(__int64 *)v22, (__int128 *)v23, v9);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC9,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v10,
      v20);
  v11 = *((_QWORD *)this + 8) != 0LL ? 913 : 897;
  *(_QWORD *)v21 = L"EnableProperty";
  *(_QWORD *)&v21[2] = 14LL;
  *(_OWORD *)v23 = *(_OWORD *)v21;
  v12 = v11 | 0x20;
  if ( !*((_BYTE *)this + 81) )
    v12 = v11;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(__int64 *)v22, (__int128 *)v23, v12);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCA,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v13,
      v20);
  *(_QWORD *)v21 = L"MatchAnyKeyword";
  *(_QWORD *)&v21[2] = 15LL;
  *(_OWORD *)v23 = *(_OWORD *)v21;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(*(HKEY *)v22, (__int128 *)v23, *((_QWORD *)this + 8));
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCB,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v14,
      v20);
  *(_QWORD *)v21 = L"MatchAllKeyword";
  *(_QWORD *)&v21[2] = 15LL;
  *(_OWORD *)v23 = *(_OWORD *)v21;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetQword(*(HKEY *)v22, (__int128 *)v23, *((_QWORD *)this + 9));
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCC,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v15,
      v20);
  if ( a3 )
  {
    v16 = (_QWORD *)((char *)this + 88);
    v17 = *((_QWORD *)this + 13);
    if ( *((_QWORD *)this + 14) >= 8uLL )
      v16 = (_QWORD *)*v16;
    *(_QWORD *)v21 = v16;
    *(_QWORD *)&v21[2] = v17;
    v24.m128i_i64[0] = 0LL;
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)(2 * v18) );
    v24.m128i_i64[1] = v18;
    *(_QWORD *)v23 = L"TlgProviderName";
    *(_QWORD *)&v23[2] = 15LL;
    v19 = Microsoft::Diagnostics::Utils::Registry::SetString(*(HKEY *)v22, (__int128 *)v23, &v24, (__int64)v21, 0);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD0,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
        (const char *)(unsigned int)v19);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)v22);
}
