/*
 * XREFs of ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180278360
 * Callers:
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18010D734 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18001ECF8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800BDEC4 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBFA8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(Microsoft::Diagnostics::MiniSlot *this)
{
  __int64 v1; // rdx
  wchar_t **v2; // rcx
  int TracesByWildcardName; // eax
  unsigned int v4; // ebx
  _QWORD *v6; // rbx
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // r8
  const char *v13; // r9
  int Key; // eax
  unsigned int v15; // edi
  __int128 v16; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v17; // [rsp+40h] [rbp-98h] BYREF
  __int64 v18; // [rsp+50h] [rbp-88h]
  __m128i v19; // [rsp+60h] [rbp-78h] BYREF
  __int64 v20; // [rsp+70h] [rbp-68h] BYREF
  __int64 v21; // [rsp+80h] [rbp-58h] BYREF
  __int16 Src[16]; // [rsp+90h] [rbp-48h] BYREF
  int v23; // [rsp+B0h] [rbp-28h]
  __int64 v24; // [rsp+B8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v17 = 0LL;
  v18 = 0LL;
  v1 = *((unsigned __int8 *)this + 360);
  v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0 )
    v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v16 = *(_OWORD *)&v2[2 * v1];
  TracesByWildcardName = Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(&v16, (__int64)&v17);
  v4 = TracesByWildcardName;
  if ( TracesByWildcardName >= 0 )
  {
    v6 = (_QWORD *)v17;
    if ( (_QWORD)v17 == *((_QWORD *)&v17 + 1) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3FB,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x800700E8LL);
      std::vector<std::wstring>::_Tidy(&v17);
      return 2147942632LL;
    }
    else
    {
      while ( v6 != *((_QWORD **)&v17 + 1) )
      {
        std::wstring::wstring(Src, &LocaleName);
        v23 = 0x200000;
        v24 = 0LL;
        v19 = *(__m128i *)&off_180381010;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v19, v7, v8);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v10, v11);
        v19 = *(__m128i *)std::wstring::operator std::wstring_view(v6, &v20);
        Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v19, (__int64)v12, v13);
        *(_QWORD *)&v16 = 0LL;
        v19 = *(__m128i *)std::wstring::operator std::wstring_view(Src, &v21);
        Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v19.m128i_i8,
                (HKEY *)&v16,
                0LL,
                0xF003Fu,
                0);
        v15 = Key;
        if ( Key < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x404,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)Key);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v16);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          std::vector<std::wstring>::_Tidy(&v17);
          return v15;
        }
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v16);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        v6 += 4;
      }
      std::vector<std::wstring>::_Tidy(&v17);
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
    std::vector<std::wstring>::_Tidy(&v17);
    return v4;
  }
}
