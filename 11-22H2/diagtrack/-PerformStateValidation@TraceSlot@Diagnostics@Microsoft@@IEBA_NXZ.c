/*
 * XREFs of ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18026C4E4
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18026BFA0 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800408B0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800408B0.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081764 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18009145C (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800BA5B4 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBC38 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall Microsoft::Diagnostics::TraceSlot::PerformStateValidation(Microsoft::Diagnostics::TraceSlot *this)
{
  char v2; // di
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *appended; // rax
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *v8; // r8
  wchar_t **v9; // r14
  wchar_t **v10; // rax
  _QWORD *v11; // rax
  bool v12; // bl
  bool v13; // cl
  char v14; // bl
  __int64 v15; // rax
  __m128i v17; // [rsp+20h] [rbp-79h] BYREF
  HKEY v18; // [rsp+30h] [rbp-69h] BYREF
  __int128 v19; // [rsp+38h] [rbp-61h] BYREF
  __int64 v20; // [rsp+48h] [rbp-51h]
  __int16 Src[16]; // [rsp+58h] [rbp-41h] BYREF
  int v22; // [rsp+78h] [rbp-21h]
  __int64 v23; // [rsp+80h] [rbp-19h]
  _QWORD v24[4]; // [rsp+88h] [rbp-11h] BYREF
  _QWORD v25[4]; // [rsp+A8h] [rbp+Fh] BYREF

  v2 = 0;
  std::wstring::wstring(Src, &LocaleName);
  v22 = 0x200000;
  v23 = 0LL;
  v17 = *(__m128i *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v17, v3, v4);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v6, v7);
  v9 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  v10 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)qword_18045929A - 2) & 0xFFFD) != 0 )
    v10 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v17 = *(__m128i *)&v10[2 * *((unsigned __int8 *)this + 360)];
  Microsoft::Diagnostics::WideStringStream::AppendString(
    v8,
    &v17,
    (__int64)v8,
    (const char *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames);
  v11 = Microsoft::Diagnostics::WideStringStream::str(Src, &v19);
  std::operator+<wchar_t>(v25, v11, L"\\Normal");
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v19);
  std::operator+<wchar_t>(v24, Src, L"\\Boot");
  v18 = 0LL;
  v17 = *(__m128i *)std::wstring::operator std::wstring_view(v25, &v19);
  v12 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(
               HKEY_LOCAL_MACHINE,
               (__int128 *)v17.m128i_i8,
               &v18,
               0xF003Fu) >= 0;
  v17 = *(__m128i *)std::wstring::operator std::wstring_view(v24, &v19);
  v13 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(
               HKEY_LOCAL_MACHINE,
               (__int128 *)v17.m128i_i8,
               &v18,
               0xF003Fu) >= 0;
  if ( v12 || v13 )
    v2 = 1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  v14 = 0;
  v19 = 0LL;
  v20 = 0LL;
  if ( (((_WORD)qword_18045929A - 2) & 0xFFFD) != 0 )
    v9 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v17 = *(__m128i *)&v9[2 * *((unsigned __int8 *)this + 360)];
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName((__int128 *)v17.m128i_i8, (__int64)&v19) >= 0
    && (_QWORD)v19 != *((_QWORD *)&v19 + 1) )
  {
    v14 = 1;
  }
  std::vector<std::wstring>::_Tidy(&v19);
  v15 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v15 )
    v15 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v15 )
  {
    if ( v2 && v14 )
      return 1;
  }
  else if ( !v2 )
  {
    return v14 == 0;
  }
  return 0;
}
