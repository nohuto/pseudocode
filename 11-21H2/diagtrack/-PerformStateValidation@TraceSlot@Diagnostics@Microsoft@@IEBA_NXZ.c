/*
 * XREFs of ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1802576BC
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180257180 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18001FC14 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800AC460 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800B22E8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B22E8.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::TraceSlot::PerformStateValidation(Microsoft::Diagnostics::TraceSlot *this)
{
  char v2; // di
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *appended; // rax
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *v8; // r8
  const struct sz_wstring_view near *const *v9; // r14
  const struct sz_wstring_view near *const *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  bool v13; // bl
  __int128 *v14; // rax
  bool v15; // cl
  char v16; // bl
  __int64 v17; // rax
  HKEY v19[2]; // [rsp+20h] [rbp-79h] BYREF
  __m128i v20; // [rsp+30h] [rbp-69h] BYREF
  __int128 v21; // [rsp+50h] [rbp-49h] BYREF
  __int64 v22; // [rsp+60h] [rbp-39h]
  unsigned __int64 v23; // [rsp+68h] [rbp-31h]
  _QWORD v24[4]; // [rsp+70h] [rbp-29h] BYREF
  __int16 Src[16]; // [rsp+90h] [rbp-9h] BYREF
  int v26; // [rsp+B0h] [rbp+17h]
  __int64 v27; // [rsp+B8h] [rbp+1Fh]

  v2 = 0;
  std::wstring::wstring(Src, &LocaleName);
  v26 = 0x200000;
  v27 = 0LL;
  v20 = *(__m128i *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v20, v3, v4);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v6, v7);
  v9 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  v10 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)qword_180404B6A - 2) & 0xFFFD) != 0 )
    v10 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v20 = *(__m128i *)&v10[2 * *((unsigned __int8 *)this + 360)];
  Microsoft::Diagnostics::WideStringStream::AppendString(
    v8,
    &v20,
    (__int64)v8,
    (const char *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames);
  v11 = Microsoft::Diagnostics::WideStringStream::str(Src, &v20);
  std::operator+<wchar_t>((__int64)v24, v11, L"\\Normal");
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v20);
  std::operator+<wchar_t>((__int64)&v21, Src, L"\\Boot");
  v19[0] = 0LL;
  v12 = v24;
  if ( v24[3] >= 8uLL )
    v12 = (_QWORD *)v24[0];
  v20.m128i_i64[0] = (__int64)v12;
  v20.m128i_i64[1] = v24[2];
  v13 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(
               HKEY_LOCAL_MACHINE,
               (__int128 *)v20.m128i_i8,
               v19,
               0xF003Fu) >= 0;
  v14 = &v21;
  if ( v23 >= 8 )
    v14 = (__int128 *)v21;
  v20.m128i_i64[0] = (__int64)v14;
  v20.m128i_i64[1] = v22;
  v15 = (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(
               HKEY_LOCAL_MACHINE,
               (__int128 *)v20.m128i_i8,
               v19,
               0xF003Fu) >= 0;
  if ( v13 || v15 )
    v2 = 1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v19);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  v16 = 0;
  v21 = 0LL;
  v22 = 0LL;
  if ( (((_WORD)qword_180404B6A - 2) & 0xFFFD) != 0 )
    v9 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v20 = *(__m128i *)&v9[2 * *((unsigned __int8 *)this + 360)];
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName((__int128 *)v20.m128i_i8, (__int64)&v21) >= 0
    && (_QWORD)v21 != *((_QWORD *)&v21 + 1) )
  {
    v16 = 1;
  }
  std::vector<std::wstring>::_Tidy((char **)&v21);
  v17 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v17 )
    v17 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v17 )
  {
    if ( !v2 || !v16 )
      return 0;
  }
  else if ( v2 || v16 )
  {
    return 0;
  }
  return 1;
}
