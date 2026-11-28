/*
 * XREFs of ?ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180055190
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180055090 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180056DE0 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005872C (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800599AC (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800A0F4C (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A10E4 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800A119C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800A3658 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D099C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015CB24 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x1801673D0 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // r15d
  int v11; // r12d
  unsigned int v12; // r13d
  _QWORD *v13; // rax
  char v14; // al
  _QWORD *v16; // rax
  __int64 v17; // rdx
  unsigned int Element; // r14d
  int CurrentElementName; // eax
  unsigned int v20; // r14d
  __int128 *v21; // rdx
  int v22; // r14d
  __int64 v23; // r8
  int v24; // eax
  unsigned int v25; // r14d
  int v26; // eax
  unsigned int v27; // r14d
  __int128 *v28; // rdx
  int v29; // r14d
  __int64 v30; // r8
  int InnerText; // eax
  unsigned int v32; // r14d
  int v33; // eax
  unsigned int v34; // r14d
  __int128 *v35; // rdx
  int v36; // r14d
  __int64 v37; // r8
  int v38; // eax
  unsigned int v39; // r14d
  __int64 v40; // rdx
  int v41; // eax
  unsigned int v42; // r14d
  int v43; // eax
  unsigned int v44; // r14d
  __int64 *v45; // rax
  __int64 v46; // rsi
  std::_Ref_count_base *v47; // r14
  _QWORD *v48; // rax
  int v49; // eax
  unsigned int v50; // r15d
  int v51[2]; // [rsp+20h] [rbp-148h] BYREF
  std::_Ref_count_base *v52; // [rsp+28h] [rbp-140h]
  struct Microsoft::Diagnostics::ScenarioParsingState *v53; // [rsp+30h] [rbp-138h]
  __int128 v54; // [rsp+40h] [rbp-128h] BYREF
  unsigned __int64 v55; // [rsp+50h] [rbp-118h]
  unsigned __int64 v56; // [rsp+58h] [rbp-110h]
  std::_Ref_count_base *v57[2]; // [rsp+60h] [rbp-108h] BYREF
  __int64 v58; // [rsp+70h] [rbp-F8h]
  __int64 v59; // [rsp+78h] [rbp-F0h]
  _QWORD v60[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v61; // [rsp+90h] [rbp-D8h]
  unsigned __int64 v62; // [rsp+98h] [rbp-D0h]
  _QWORD v63[2]; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-B8h]
  unsigned __int64 v65; // [rsp+B8h] [rbp-B0h]
  _QWORD v66[2]; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-98h]
  unsigned __int64 v68; // [rsp+D8h] [rbp-90h]
  _WORD v69[8]; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v70; // [rsp+F0h] [rbp-78h]
  __int64 v71; // [rsp+F8h] [rbp-70h]
  _BYTE v72[16]; // [rsp+100h] [rbp-68h] BYREF
  __int64 v73; // [rsp+110h] [rbp-58h]
  __int64 v74; // [rsp+118h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v53 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v51,
    *((unsigned __int16 *)this + 60));
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v51, (char *)a3 + 112, LOWORD(v51[0]));
  v6 = (_QWORD *)((char *)this + 88);
  v7 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v54 = v6;
  *((_QWORD *)&v54 + 1) = v7;
  *(_OWORD *)v57 = v54;
  v8 = *(_QWORD *)v51;
  v9 = *(_QWORD *)(*(_QWORD *)v51 + 24LL) + *(_QWORD *)(*(_QWORD *)v51 + 32LL);
  *(_QWORD *)&v54 = *(_QWORD *)v51;
  *((_QWORD *)&v54 + 1) = v9;
  std::wstring::assign<std::wstring_view,0>(
    (void **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51 + 8LL) + 8
                                                            * ((v9 - 1) & (*(_QWORD *)(*(_QWORD *)v51 + 16LL) - 1LL)))
            + 8LL),
    (__m128i *)v57);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v61 = 0LL;
  v62 = 7LL;
  LOWORD(v60[0]) = 0;
  *(_QWORD *)&v54 = &LocaleName;
  *((_QWORD *)&v54 + 1) = 0LL;
  *(_OWORD *)v57 = *(_OWORD *)&off_180332C90;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v54, v57, v60) != 1 )
  {
    v13 = v60;
    if ( v62 >= 8 )
      v13 = (_QWORD *)v60[0];
    *(_QWORD *)&v54 = v13;
    *((_QWORD *)&v54 + 1) = v61;
    *(_OWORD *)v57 = v54;
    v14 = Microsoft::Diagnostics::Utils::String::ToBool(v57);
    *((_BYTE *)this + 145) = v14;
    if ( v14 )
    {
      if ( *((_BYTE *)this + 16) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C51044LL,
          v51[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
        return 2277838916LL;
      }
    }
  }
  v67 = 0LL;
  v68 = 7LL;
  LOWORD(v66[0]) = 0;
  *(_QWORD *)&v54 = &LocaleName;
  *((_QWORD *)&v54 + 1) = 0LL;
  *(_OWORD *)v57 = *(_OWORD *)&off_180332CA0;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v54, v57, v66) != 1 )
  {
    v16 = v66;
    if ( v68 >= 8 )
      v16 = (_QWORD *)v66[0];
    *(_QWORD *)&v54 = v16;
    *((_QWORD *)&v54 + 1) = v67;
    *(_OWORD *)v57 = v54;
    *((_BYTE *)this + 146) = Microsoft::Diagnostics::Utils::String::ToBool(v57);
  }
  v70 = 0LL;
  v71 = 7LL;
  v69[0] = 0;
  *(_QWORD *)&v54 = &LocaleName;
  *((_QWORD *)&v54 + 1) = 0LL;
  *(_OWORD *)v57 = *(_OWORD *)&off_180332CB0;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v54, v57, v69) != 1 )
    *((_DWORD *)this + 37) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v69);
  v64 = 0LL;
  v65 = 7LL;
  LOWORD(v63[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v55 = 0LL;
    v56 = 7LL;
    LOWORD(v54) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, &v54);
    v20 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName,
        v51[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
      return v20;
    }
    v21 = &v54;
    if ( v56 >= 8 )
      v21 = (__int128 *)v54;
    v22 = v55;
    *(_OWORD *)v57 = *(_OWORD *)&off_180332680;
    v23 = 12LL;
    if ( v55 < 0xC )
      v23 = v55;
    if ( (unsigned int)_o__wcsnicmp(L"traceprofile", v21, v23) || LODWORD(v57[1]) != v22 )
    {
      v28 = &v54;
      if ( v56 >= 8 )
        v28 = (__int128 *)v54;
      v29 = v55;
      *(_OWORD *)v57 = *(_OWORD *)&off_180332C70;
      v30 = 14LL;
      if ( v55 < 0xE )
        v30 = v55;
      if ( !(unsigned int)_o__wcsnicmp(L"maxdurationsec", v28, v30) && LODWORD(v57[1]) == v29 )
      {
        v58 = 0LL;
        v59 = 7LL;
        LOWORD(v57[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v57);
        v32 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)InnerText,
            v51[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
          return v32;
        }
        *((_QWORD *)this + 17) = 10000000 * Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v57);
        v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v33,
            v51[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
          return v34;
        }
        ++v11;
LABEL_52:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
        goto LABEL_57;
      }
      v35 = &v54;
      if ( v56 >= 8 )
        v35 = (__int128 *)v54;
      v36 = v55;
      *(_OWORD *)v57 = *(_OWORD *)&off_180332C80;
      v37 = 13LL;
      if ( v55 < 0xD )
        v37 = v55;
      if ( !(unsigned int)_o__wcsnicmp(L"tracepriority", v35, v37) && LODWORD(v57[1]) == v36 )
      {
        v58 = 0LL;
        v59 = 7LL;
        LOWORD(v57[0]) = 0;
        v38 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v57);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFD,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v38,
            v51[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
          return v39;
        }
        LOBYTE(v40) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(v57);
        *((_BYTE *)this + 144) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)v51, v40);
        v41 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v42 = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x101,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v41,
            v51[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
          return v42;
        }
        ++v12;
        goto LABEL_52;
      }
      if ( *((_BYTE *)v53 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x109,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C52407LL,
          v51[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
        return 2277843975LL;
      }
      v43 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v44 = v43;
      if ( v43 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)v43,
          v51[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
        return v44;
      }
    }
    else
    {
      v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v63);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)v24,
          v51[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
        return v25;
      }
      v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)v26,
          v51[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
        return v27;
      }
      ++v10;
    }
LABEL_57:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v54);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v10 == 1 )
    {
      if ( v11 == 1 )
      {
        if ( v12 <= 1 )
        {
          LOBYTE(v17) = 0;
          v45 = (__int64 *)Microsoft::Diagnostics::ITraceProfileDef::Create(v57, v17);
          v46 = *v45;
          *(_QWORD *)v51 = *v45;
          v47 = (std::_Ref_count_base *)v45[1];
          v52 = v47;
          *v45 = 0LL;
          v45[1] = 0LL;
          if ( v57[1] )
            std::_Ref_count_base::_Decref(v57[1]);
          v73 = 0LL;
          v74 = 15LL;
          v72[0] = 0;
          v48 = v63;
          if ( v65 >= 8 )
            v48 = (_QWORD *)v63[0];
          *(_QWORD *)&v54 = v48;
          *((_QWORD *)&v54 + 1) = v64;
          v49 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString(&v54, v72);
          v50 = v49;
          if ( v49 >= 0 )
          {
            Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v46, v72);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v46 + 16LL))(v46, 0LL);
            *((_QWORD *)this + 16) = (**(__int64 (__fastcall ***)(__int64))v46)(v46);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v72);
            std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
              (char *)v53 + 344,
              v51);
            (*(void (__fastcall **)(Microsoft::Diagnostics::StartTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
              this,
              0LL);
            std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v8);
            if ( v52 )
              std::_Ref_count_base::_Decref(v52);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x125,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v49,
              v51[0]);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v72);
            if ( v47 )
              std::_Ref_count_base::_Decref(v47);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
            return v50;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)0x87C52402LL,
            v51[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
          return 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C52402LL,
          v51[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
        return 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)0x87C52402LL,
        v51[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
      (const char *)Element,
      v51[0]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v69);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
    return Element;
  }
}
