/*
 * XREFs of ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180264C70
 * Callers:
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18001B1B4 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18001FC14 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800BA718 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(Microsoft::Diagnostics::MiniSlot *this)
{
  __int64 v1; // rdx
  const struct sz_wstring_view near *const *v2; // rcx
  int TracesByWildcardName; // eax
  unsigned int v4; // ebx
  _QWORD *v6; // rbx
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  HKEY v20; // [rsp+30h] [rbp-98h] BYREF
  __int128 v21; // [rsp+38h] [rbp-90h] BYREF
  __int64 v22; // [rsp+48h] [rbp-80h]
  __m128i v23; // [rsp+50h] [rbp-78h] BYREF
  __m128i v24; // [rsp+60h] [rbp-68h] BYREF
  __m128i v25; // [rsp+70h] [rbp-58h]
  _QWORD Src[4]; // [rsp+80h] [rbp-48h] BYREF
  int v27; // [rsp+A0h] [rbp-28h]
  __int64 v28; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v21 = 0LL;
  v22 = 0LL;
  v1 = *((unsigned __int8 *)this + 360);
  v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)qword_180404B6A - 2) & 0xFFFD) != 0 )
    v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v24 = *(__m128i *)&v2[2 * v1];
  TracesByWildcardName = Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(
                           (__int128 *)v24.m128i_i8,
                           (__int64)&v21);
  v4 = TracesByWildcardName;
  if ( TracesByWildcardName >= 0 )
  {
    v6 = (_QWORD *)v21;
    if ( (_QWORD)v21 == *((_QWORD *)&v21 + 1) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3FB,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x800700E8LL);
      std::vector<std::wstring>::_Tidy((char **)&v21);
      return 2147942632LL;
    }
    else
    {
      while ( v6 != *((_QWORD **)&v21 + 1) )
      {
        std::wstring::wstring(Src, &LocaleName);
        v27 = 0x200000;
        v28 = 0LL;
        v23 = *(__m128i *)&off_180342E30;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v23, v7, v8);
        v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v10, v11);
        v15 = v6[2];
        v16 = v6;
        if ( v6[3] >= 8uLL )
          v16 = (_QWORD *)*v6;
        v25.m128i_i64[0] = (__int64)v16;
        v25.m128i_i64[1] = v15;
        v23 = v25;
        Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v23, v13, v14);
        v20 = 0LL;
        v17 = Src;
        if ( Src[3] >= 8uLL )
          v17 = (_QWORD *)Src[0];
        v24.m128i_i64[0] = (__int64)v17;
        v24.m128i_i64[1] = Src[2];
        v23 = v24;
        v18 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v23.m128i_i8,
                &v20,
                0LL,
                0xF003Fu,
                0);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x404,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v18);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v20);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          std::vector<std::wstring>::_Tidy((char **)&v21);
          return v19;
        }
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v20);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        v6 += 4;
      }
      std::vector<std::wstring>::_Tidy((char **)&v21);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FA,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)TracesByWildcardName);
    std::vector<std::wstring>::_Tidy((char **)&v21);
    return v4;
  }
}
