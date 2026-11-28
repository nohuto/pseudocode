/*
 * XREFs of ?ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A2890
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18005D394 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800A3658 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D099C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801672A0 (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18017D838 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18017D8A0 (_Init_thread_header.c)
 *     ?CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802EB194 (-CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // r14d
  int v13; // r15d
  int v14; // r13d
  unsigned int Element; // r14d
  int CurrentElementName; // eax
  unsigned int v17; // r14d
  _QWORD *v18; // rdx
  int v19; // r14d
  __int64 v20; // r8
  int v21; // eax
  int v22; // r8d
  unsigned int v23; // r14d
  int v24; // eax
  unsigned int v25; // r14d
  _QWORD *v26; // rdx
  int v27; // r14d
  __int64 v28; // r8
  int InnerText; // eax
  int v30; // r8d
  unsigned int v31; // r14d
  int v32; // eax
  unsigned int v33; // r14d
  _QWORD *v34; // rdx
  int v35; // r14d
  __int64 v36; // r8
  int v37; // eax
  int v38; // r8d
  unsigned int v39; // r14d
  int v40; // eax
  unsigned int v41; // r14d
  _QWORD *v42; // rdx
  int v43; // r14d
  __int64 v44; // r8
  int v45; // eax
  int v46; // r8d
  unsigned int v47; // r14d
  int v48; // eax
  unsigned int v49; // r14d
  _QWORD *v50; // rdx
  int v51; // r14d
  __int64 v52; // r8
  int v53; // eax
  int v54; // r8d
  unsigned int v55; // r14d
  int v56; // eax
  unsigned int v57; // r14d
  _QWORD *v58; // rdx
  int v59; // r14d
  __int64 v60; // r8
  int v61; // eax
  unsigned int v62; // r14d
  int v63; // eax
  unsigned int v64; // r14d
  int v65; // eax
  unsigned int v66; // r14d
  int v67; // [rsp+20h] [rbp-128h] BYREF
  int v68; // [rsp+24h] [rbp-124h]
  int v69; // [rsp+28h] [rbp-120h]
  int v70; // [rsp+2Ch] [rbp-11Ch]
  _QWORD *v71; // [rsp+30h] [rbp-118h] BYREF
  __m128i v72; // [rsp+40h] [rbp-108h]
  __m128i v73; // [rsp+50h] [rbp-F8h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v74; // [rsp+60h] [rbp-E8h]
  __int128 v75; // [rsp+70h] [rbp-D8h] BYREF
  __m128i v76; // [rsp+80h] [rbp-C8h]
  __m128i v77; // [rsp+90h] [rbp-B8h]
  __m128i v78; // [rsp+A0h] [rbp-A8h]
  __m128i v79; // [rsp+B0h] [rbp-98h]
  _QWORD v80[2]; // [rsp+C0h] [rbp-88h] BYREF
  unsigned __int64 v81; // [rsp+D0h] [rbp-78h]
  unsigned __int64 v82; // [rsp+D8h] [rbp-70h]
  __m128i v83; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v84; // [rsp+F0h] [rbp-58h]
  __int64 v85; // [rsp+F8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v74 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    &v67,
    *((unsigned __int16 *)this + 60));
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v71, (char *)a3 + 112, (unsigned __int16)v67);
  v6 = (_QWORD *)((char *)this + 88);
  v7 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v72.m128i_i64[0] = (__int64)v6;
  v72.m128i_i64[1] = v7;
  v73 = v72;
  v8 = v71;
  v9 = v71[3] + v71[4];
  v72.m128i_i64[0] = (__int64)v71;
  v72.m128i_i64[1] = v9;
  std::wstring::assign<std::wstring_view,0>(
    (void **)(*(_QWORD *)(v71[1] + 8 * ((v9 - 1) & (v71[2] - 1LL))) + 8LL),
    &v73);
  if ( dword_180408630 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180408630);
    if ( dword_180408630 == -1 )
    {
      v72.m128i_i64[0] = (__int64)L"dbghelp.dll";
      v72.m128i_i64[1] = 11LL;
      v73 = v72;
      LODWORD(dword_180408634) = Microsoft::Diagnostics::GetProcessDumpActionDef::CheckModuleExists(v10, &v73);
      Init_thread_footer(&dword_180408630);
    }
  }
  v11 = (unsigned int)dword_180408634;
  if ( (int)dword_180408634 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)(unsigned int)dword_180408634,
      v67);
    return v11;
  }
  v13 = 0;
  v67 = 0;
  v14 = 0;
  LODWORD(v71) = 0;
  v70 = 0;
  v68 = 0;
  v69 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v81 = 0LL;
    v82 = 7LL;
    LOWORD(v80[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v80);
    v17 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)CurrentElementName,
        v67);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
      return v17;
    }
    v18 = v80;
    if ( v82 >= 8 )
      v18 = (_QWORD *)v80[0];
    v19 = v81;
    v75 = *(_OWORD *)&off_180333418;
    v20 = 11LL;
    if ( v81 < 0xB )
      v20 = v81;
    if ( (unsigned int)_o__wcsnicmp(L"processname", v18, v20) || DWORD2(v75) != v19 )
    {
      v26 = v80;
      if ( v82 >= 8 )
        v26 = (_QWORD *)v80[0];
      v27 = v81;
      v83 = *(__m128i *)&off_180334018;
      v28 = 9LL;
      if ( v81 < 9 )
        v28 = v81;
      if ( !(unsigned int)_o__wcsnicmp(L"processid", v26, v28) && v83.m128i_i32[2] == v27 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
        v31 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)InnerText,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v31;
        }
        v77.m128i_i64[0] = (__int64)L" \n\r\t";
        v77.m128i_i64[1] = 4LL;
        v83 = v77;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 17, &v83, v30);
        *((_BYTE *)this + 128) = 1;
        v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v32,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v33;
        }
        LODWORD(v71) = (_DWORD)v71 + 1;
LABEL_67:
        v13 = v67;
        goto LABEL_83;
      }
      v34 = v80;
      if ( v82 >= 8 )
        v34 = (_QWORD *)v80[0];
      v35 = v81;
      v83 = *(__m128i *)&off_180333FF8;
      v36 = 11LL;
      if ( v81 < 0xB )
        v36 = v81;
      if ( !(unsigned int)_o__wcsnicmp(L"servicename", v34, v36) && v83.m128i_i32[2] == v35 )
      {
        v37 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
        v39 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x104,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v37,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v39;
        }
        v78.m128i_i64[0] = (__int64)L" \n\r\t";
        v78.m128i_i64[1] = 4LL;
        v83 = v78;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 17, &v83, v38);
        *((_BYTE *)this + 128) = 2;
        v40 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x108,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v40,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v41;
        }
        ++v70;
        goto LABEL_67;
      }
      v42 = v80;
      if ( v82 >= 8 )
        v42 = (_QWORD *)v80[0];
      v43 = v81;
      v83 = *(__m128i *)&off_180334028;
      v44 = 12LL;
      if ( v81 < 0xC )
        v44 = v81;
      if ( !(unsigned int)_o__wcsnicmp(L"serviceregex", v42, v44) && v83.m128i_i32[2] == v43 )
      {
        v45 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
        v47 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v45,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v47;
        }
        v79.m128i_i64[0] = (__int64)L" \n\r\t";
        v79.m128i_i64[1] = 4LL;
        v83 = v79;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 17, &v83, v46);
        *((_BYTE *)this + 128) = 3;
        v48 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v49 = v48;
        if ( v48 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x112,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v48,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v49;
        }
        ++v68;
        goto LABEL_67;
      }
      v50 = v80;
      if ( v82 >= 8 )
        v50 = (_QWORD *)v80[0];
      v51 = v81;
      v83 = *(__m128i *)&off_180334008;
      v52 = 11LL;
      if ( v81 < 0xB )
        v52 = v81;
      if ( !(unsigned int)_o__wcsnicmp(L"moduleregex", v50, v52) && v83.m128i_i32[2] == v51 )
      {
        v53 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
        v55 = v53;
        if ( v53 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x118,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v53,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v55;
        }
        v73.m128i_i64[0] = (__int64)L" \n\r\t";
        v73.m128i_i64[1] = 4LL;
        v83 = v73;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 17, &v83, v54);
        *((_BYTE *)this + 128) = 4;
        v56 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v57 = v56;
        if ( v56 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v56,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v57;
        }
        ++v69;
        goto LABEL_67;
      }
      v58 = v80;
      if ( v82 >= 8 )
        v58 = (_QWORD *)v80[0];
      v59 = v81;
      v83 = *(__m128i *)&off_180334038;
      v60 = 4LL;
      if ( v81 < 4 )
        v60 = v81;
      if ( (unsigned int)_o__wcsnicmp(L"type", v58, v60) || v83.m128i_i32[2] != v59 )
      {
        if ( *((_BYTE *)v74 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)0x87C52407LL,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return 2277843975LL;
        }
        v65 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v66 = v65;
        if ( v65 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x132,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v65,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v66;
        }
      }
      else
      {
        v84 = 0LL;
        v85 = 7LL;
        v83.m128i_i16[0] = 0;
        v61 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, &v83);
        v62 = v61;
        if ( v61 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x123,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v61,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v83);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v62;
        }
        *((_DWORD *)this + 50) = Microsoft::Diagnostics::Utils::String::ToIntT<long>(&v83);
        v63 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v64 = v63;
        if ( v63 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x127,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v63,
            v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v83);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
          return v64;
        }
        ++v14;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v83);
      }
    }
    else
    {
      v72.m128i_i64[0] = (__int64)&LocaleName;
      v72.m128i_i64[1] = 0LL;
      v75 = *(_OWORD *)&off_180334160;
      v83 = (__m128i)(unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v83, &v75, (char *)this + 168);
      v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
      v23 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF0,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v21,
          v67);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
        return v23;
      }
      v76.m128i_i64[0] = (__int64)L" \n\r\t";
      v76.m128i_i64[1] = 4LL;
      v83 = v76;
      Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 17, &v83, v22);
      *((_BYTE *)this + 128) = 0;
      v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v24,
          v67);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
        return v25;
      }
      v13 = ++v67;
    }
LABEL_83:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v14 == 1 && v13 + (_DWORD)v71 + v70 + v69 + v68 == 1 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::GetProcessDumpActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v8);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)0x87C52402LL,
        v67);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)Element,
      v67);
    return Element;
  }
}
