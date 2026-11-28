/*
 * XREFs of ?ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180098620
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180043130 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007AC60 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007D644 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180097158 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x180099184 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009B7E4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009E5E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009F5C0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18011D1A4 (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18013D9C0 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18016B468 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18016B4D0 (_Init_thread_header.c)
 *     ?CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1803261C4 (-CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  char *v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  unsigned int v10; // r14d
  int v12; // r15d
  int v13; // r13d
  unsigned int Element; // r14d
  int CurrentElementName; // eax
  unsigned int v16; // r14d
  _QWORD *v17; // rdx
  int v18; // r14d
  __int64 v19; // r8
  int v20; // eax
  int v21; // r8d
  unsigned int v22; // r14d
  int v23; // eax
  unsigned int v24; // r14d
  _QWORD *v25; // rdx
  int v26; // r14d
  __int64 v27; // r8
  int InnerText; // eax
  int v29; // r8d
  unsigned int v30; // r14d
  int v31; // eax
  unsigned int v32; // r14d
  _QWORD *v33; // rdx
  int v34; // r14d
  __int64 v35; // r8
  int v36; // eax
  int v37; // r8d
  unsigned int v38; // r14d
  int v39; // eax
  unsigned int v40; // r14d
  _QWORD *v41; // rdx
  int v42; // r14d
  __int64 v43; // r8
  int v44; // eax
  int v45; // r8d
  unsigned int v46; // r14d
  int v47; // eax
  unsigned int v48; // r14d
  _QWORD *v49; // rdx
  int v50; // r14d
  __int64 v51; // r8
  int v52; // eax
  int v53; // r8d
  unsigned int v54; // r14d
  int v55; // eax
  unsigned int v56; // r14d
  _QWORD *v57; // rdx
  int v58; // r14d
  __int64 v59; // r8
  int v60; // eax
  unsigned int v61; // r14d
  int v62; // eax
  unsigned int v63; // r14d
  int v64; // eax
  unsigned int v65; // r14d
  int v66; // [rsp+20h] [rbp-128h] BYREF
  int v67; // [rsp+24h] [rbp-124h]
  int v68; // [rsp+28h] [rbp-120h]
  int v69; // [rsp+2Ch] [rbp-11Ch]
  _QWORD *v70; // [rsp+30h] [rbp-118h] BYREF
  __m128i v71; // [rsp+40h] [rbp-108h]
  __m128i v72; // [rsp+50h] [rbp-F8h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v73; // [rsp+60h] [rbp-E8h]
  __int128 v74; // [rsp+70h] [rbp-D8h] BYREF
  __m128i v75; // [rsp+80h] [rbp-C8h]
  __m128i v76; // [rsp+90h] [rbp-B8h]
  __m128i v77; // [rsp+A0h] [rbp-A8h]
  __m128i v78; // [rsp+B0h] [rbp-98h]
  _QWORD v79[2]; // [rsp+C0h] [rbp-88h] BYREF
  unsigned __int64 v80; // [rsp+D0h] [rbp-78h]
  unsigned __int64 v81; // [rsp+D8h] [rbp-70h]
  __m128i v82; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v83; // [rsp+F0h] [rbp-58h]
  __int64 v84; // [rsp+F8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v73 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    &v66,
    *((unsigned __int16 *)this + 60));
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v70, (char *)a3 + 112, (unsigned __int16)v66);
  v6 = (char *)this + 88;
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v6 = (char *)*((_QWORD *)this + 11);
  v7 = *((_QWORD *)this + 13);
  v71.m128i_i64[0] = (__int64)v6;
  v71.m128i_i64[1] = v7;
  v72 = v71;
  v8 = v70;
  std::wstring::assign<std::wstring_view,0>(
    (void **)(*(_QWORD *)(v70[1] + 8 * ((v70[3] + v70[4] - 1LL) & (v70[2] - 1LL))) + 8LL),
    &v72);
  if ( dword_180459E60 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180459E60);
    if ( dword_180459E60 == -1 )
    {
      v71.m128i_i64[0] = (__int64)L"dbghelp.dll";
      v71.m128i_i64[1] = 11LL;
      v72 = v71;
      LODWORD(dword_180459E64) = Microsoft::Diagnostics::GetProcessDumpActionDef::CheckModuleExists(v9, &v72);
      Init_thread_footer(&dword_180459E60);
    }
  }
  v10 = (unsigned int)dword_180459E64;
  if ( (int)dword_180459E64 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)(unsigned int)dword_180459E64,
      v66);
    return v10;
  }
  v12 = 0;
  v66 = 0;
  v13 = 0;
  LODWORD(v70) = 0;
  v69 = 0;
  v67 = 0;
  v68 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v79[0] = 0LL;
    v80 = 0LL;
    v81 = 7LL;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v79);
    v16 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)CurrentElementName,
        v66);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
      return v16;
    }
    v17 = v79;
    if ( v81 >= 8 )
      v17 = (_QWORD *)v79[0];
    v74 = *(_OWORD *)&off_180371558;
    v18 = v80;
    v19 = v80;
    if ( v80 >= 0xB )
      v19 = 11LL;
    if ( (unsigned int)_o__wcsnicmp(L"processname", v17, v19) || DWORD2(v74) != v18 )
    {
      v25 = v79;
      if ( v81 >= 8 )
        v25 = (_QWORD *)v79[0];
      v82 = *(__m128i *)&off_1803719B0;
      v26 = v80;
      v27 = v80;
      if ( v80 >= 9 )
        v27 = 9LL;
      if ( !(unsigned int)_o__wcsnicmp(L"processid", v25, v27) && v82.m128i_i32[2] == v26 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
        v30 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)InnerText,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v30;
        }
        v76.m128i_i64[0] = (__int64)L" \n\r\t";
        v76.m128i_i64[1] = 4LL;
        v82 = v76;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 17, &v82, v29);
        *((_BYTE *)this + 128) = 1;
        v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v31,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v32;
        }
        LODWORD(v70) = (_DWORD)v70 + 1;
LABEL_67:
        v12 = v66;
        goto LABEL_83;
      }
      v33 = v79;
      if ( v81 >= 8 )
        v33 = (_QWORD *)v79[0];
      v82 = *(__m128i *)&off_1803719E0;
      v34 = v80;
      v35 = v80;
      if ( v80 >= 0xB )
        v35 = 11LL;
      if ( !(unsigned int)_o__wcsnicmp(L"servicename", v33, v35) && v82.m128i_i32[2] == v34 )
      {
        v36 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
        v38 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x104,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v36,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v38;
        }
        v77.m128i_i64[0] = (__int64)L" \n\r\t";
        v77.m128i_i64[1] = 4LL;
        v82 = v77;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 17, &v82, v37);
        *((_BYTE *)this + 128) = 2;
        v39 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x108,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v39,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v40;
        }
        ++v69;
        goto LABEL_67;
      }
      v41 = v79;
      if ( v81 >= 8 )
        v41 = (_QWORD *)v79[0];
      v82 = *(__m128i *)&off_1803719C0;
      v42 = v80;
      v43 = v80;
      if ( v80 >= 0xC )
        v43 = 12LL;
      if ( !(unsigned int)_o__wcsnicmp(L"serviceregex", v41, v43) && v82.m128i_i32[2] == v42 )
      {
        v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
        v46 = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v44,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v46;
        }
        v78.m128i_i64[0] = (__int64)L" \n\r\t";
        v78.m128i_i64[1] = 4LL;
        v82 = v78;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 17, &v82, v45);
        *((_BYTE *)this + 128) = 3;
        v47 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v48 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x112,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v47,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v48;
        }
        ++v67;
        goto LABEL_67;
      }
      v49 = v79;
      if ( v81 >= 8 )
        v49 = (_QWORD *)v79[0];
      v82 = *(__m128i *)&off_1803719D0;
      v50 = v80;
      v51 = v80;
      if ( v80 >= 0xB )
        v51 = 11LL;
      if ( !(unsigned int)_o__wcsnicmp(L"moduleregex", v49, v51) && v82.m128i_i32[2] == v50 )
      {
        v52 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
        v54 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x118,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v52,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v54;
        }
        v72.m128i_i64[0] = (__int64)L" \n\r\t";
        v72.m128i_i64[1] = 4LL;
        v82 = v72;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 17, &v82, v53);
        *((_BYTE *)this + 128) = 4;
        v55 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v56 = v55;
        if ( v55 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v55,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v56;
        }
        ++v68;
        goto LABEL_67;
      }
      v57 = v79;
      if ( v81 >= 8 )
        v57 = (_QWORD *)v79[0];
      v82 = *(__m128i *)&off_1803719F0;
      v58 = v80;
      v59 = v80;
      if ( v80 >= 4 )
        v59 = 4LL;
      if ( (unsigned int)_o__wcsnicmp(L"type", v57, v59) || v82.m128i_i32[2] != v58 )
      {
        if ( *((_BYTE *)v73 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)0x87C52407LL,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return 2277843975LL;
        }
        v64 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v65 = v64;
        if ( v64 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x132,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v64,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v65;
        }
      }
      else
      {
        v82.m128i_i64[0] = 0LL;
        v83 = 0LL;
        v84 = 7LL;
        v60 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, &v82);
        v61 = v60;
        if ( v60 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x123,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v60,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v61;
        }
        *((_DWORD *)this + 50) = Microsoft::Diagnostics::Utils::String::ToIntT<long>(&v82);
        v62 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v63 = v62;
        if ( v62 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x127,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v62,
            v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          return v63;
        }
        ++v13;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
      }
    }
    else
    {
      v71.m128i_i64[0] = (__int64)&LocaleName;
      v71.m128i_i64[1] = 0LL;
      v74 = *(_OWORD *)&off_180371A20;
      v82 = (__m128i)(unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v82, &v74, (__int64)this + 168);
      v20 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 136);
      v22 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF0,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v20,
          v66);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
        return v22;
      }
      v75.m128i_i64[0] = (__int64)L" \n\r\t";
      v75.m128i_i64[1] = 4LL;
      v82 = v75;
      Microsoft::Diagnostics::Utils::String::Trim((void **)this + 17, &v82, v21);
      *((_BYTE *)this + 128) = 0;
      v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v23,
          v66);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
        return v24;
      }
      v12 = ++v66;
    }
LABEL_83:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v13 == 1 && v12 + (_DWORD)v70 + v69 + v68 + v67 == 1 )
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
        v66);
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
      v66);
    return Element;
  }
}
