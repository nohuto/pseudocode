/*
 * XREFs of ?ParseFromXml@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802E31D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18005D394 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800A3658 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A954C (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D099C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015CB24 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015D3DC (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ParseFromXml(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r14d
  int v10; // r13d
  int v11; // r12d
  int v12; // r15d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v15; // edi
  _QWORD *v17; // rax
  int v18; // eax
  int v19; // r8d
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  _QWORD *v23; // rax
  int InnerText; // eax
  int v25; // r8d
  unsigned int v26; // edi
  int v27; // eax
  unsigned int v28; // edi
  _QWORD *v29; // rax
  int v30; // eax
  int v31; // r8d
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // edi
  _QWORD *v35; // rax
  int v36; // eax
  int v37; // r8d
  unsigned int v38; // edi
  int v39; // eax
  unsigned int v40; // edi
  _QWORD *v41; // rax
  int v42; // eax
  unsigned int v43; // edi
  _QWORD *v44; // rax
  int v45; // eax
  unsigned int v46; // edi
  int v47; // eax
  unsigned int v48; // edi
  int v49[4]; // [rsp+20h] [rbp-178h] BYREF
  __m128i v50; // [rsp+30h] [rbp-168h] BYREF
  __m128i v51; // [rsp+40h] [rbp-158h] BYREF
  _QWORD *v52[2]; // [rsp+50h] [rbp-148h] BYREF
  __m128i v53; // [rsp+60h] [rbp-138h]
  __m128i v54; // [rsp+70h] [rbp-128h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v55; // [rsp+80h] [rbp-118h]
  __m128i v56; // [rsp+90h] [rbp-108h]
  __m128i v57; // [rsp+A0h] [rbp-F8h]
  __m128i v58; // [rsp+B0h] [rbp-E8h]
  __m128i v59; // [rsp+C0h] [rbp-D8h]
  __m128i v60; // [rsp+D0h] [rbp-C8h]
  __m128i v61; // [rsp+E0h] [rbp-B8h]
  __m128i v62; // [rsp+F0h] [rbp-A8h]
  __m128i v63; // [rsp+100h] [rbp-98h]
  _QWORD v64[2]; // [rsp+110h] [rbp-88h] BYREF
  __int64 v65; // [rsp+120h] [rbp-78h]
  unsigned __int64 v66; // [rsp+128h] [rbp-70h]
  _QWORD v67[2]; // [rsp+130h] [rbp-68h] BYREF
  __int64 v68; // [rsp+140h] [rbp-58h]
  unsigned __int64 v69; // [rsp+148h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v55 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v49,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v52, (_QWORD *)a3 + 14, v49[0]);
  v7 = (_QWORD *)((char *)this + 88);
  v8 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v7 = (_QWORD *)*v7;
  v53.m128i_i64[0] = (__int64)v7;
  v53.m128i_i64[1] = v8;
  v54 = v53;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)v52, &v54);
  v9 = 0;
  v49[0] = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
LABEL_64:
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v52[0]);
    return 0LL;
  }
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v65 = 0LL;
    v66 = 7LL;
    LOWORD(v64[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v64);
    v15 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      return v15;
    }
    v17 = v64;
    if ( v66 >= 8 )
      v17 = (_QWORD *)v64[0];
    v53.m128i_i64[0] = (__int64)v17;
    v53.m128i_i64[1] = v65;
    v51 = v53;
    v50 = *(__m128i *)&off_180349F80;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v50.m128i_i64, v51.m128i_i64) )
    {
      v23 = v64;
      if ( v66 >= 8 )
        v23 = (_QWORD *)v64[0];
      v57.m128i_i64[0] = (__int64)v23;
      v57.m128i_i64[1] = v65;
      v50 = v57;
      v51 = *(__m128i *)&off_180349F50;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v51.m128i_i64, v50.m128i_i64) )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 20);
        v26 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD3,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          return v26;
        }
        v58.m128i_i64[0] = (__int64)L" \n\r\t";
        v58.m128i_i64[1] = 4LL;
        v50 = v58;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 20, &v50, v25);
        v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v27);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          return v28;
        }
        ++v10;
LABEL_39:
        v9 = v49[0];
        goto LABEL_54;
      }
      v29 = v64;
      if ( v66 >= 8 )
        v29 = (_QWORD *)v64[0];
      v59.m128i_i64[0] = (__int64)v29;
      v59.m128i_i64[1] = v65;
      v50 = v59;
      v51 = *(__m128i *)&off_180349F40;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v51.m128i_i64, v50.m128i_i64) )
      {
        v30 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 24);
        v32 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDB,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v30);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          return v32;
        }
        v60.m128i_i64[0] = (__int64)L" \n\r\t";
        v60.m128i_i64[1] = 4LL;
        v50 = v60;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 24, &v50, v31);
        v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDD,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v33);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          return v34;
        }
        ++v11;
        goto LABEL_39;
      }
      v35 = v64;
      if ( v66 >= 8 )
        v35 = (_QWORD *)v64[0];
      v61.m128i_i64[0] = (__int64)v35;
      v61.m128i_i64[1] = v65;
      v50 = v61;
      v51 = *(__m128i *)&off_180349F70;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v51.m128i_i64, v50.m128i_i64) )
      {
        v36 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 28);
        v38 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE3,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v36);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          return v38;
        }
        v62.m128i_i64[0] = (__int64)L" \n\r\t";
        v62.m128i_i64[1] = 4LL;
        v50 = v62;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 28, &v50, v37);
        v39 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v39);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          return v40;
        }
        ++v12;
        goto LABEL_39;
      }
      v41 = v64;
      if ( v66 >= 8 )
        v41 = (_QWORD *)v64[0];
      v63.m128i_i64[0] = (__int64)v41;
      v63.m128i_i64[1] = v65;
      v50 = v63;
      v51 = *(__m128i *)&off_180349F60;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v51.m128i_i64, v50.m128i_i64) )
      {
        if ( *((_BYTE *)v55 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF4,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)0x87C52407LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          return 2277843975LL;
        }
        v47 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v48 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF7,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v47);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          return v48;
        }
      }
      else
      {
        v68 = 0LL;
        v69 = 7LL;
        LOWORD(v67[0]) = 0;
        v42 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v67);
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEC,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v42);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          return v43;
        }
        v44 = v67;
        if ( v69 >= 8 )
          v44 = (_QWORD *)v67[0];
        v54.m128i_i64[0] = (__int64)v44;
        v54.m128i_i64[1] = v68;
        v50 = v54;
        *((_BYTE *)this + 256) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v50);
        v45 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v46 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEE,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v45);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          return v46;
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
      }
    }
    else
    {
      v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 16);
      v20 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCB,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        return v20;
      }
      v56.m128i_i64[0] = (__int64)L" \n\r\t";
      v56.m128i_i64[1] = 4LL;
      v50 = v56;
      Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 16, &v50, v19);
      v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCD,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        return v22;
      }
      v9 = ++v49[0];
    }
LABEL_54:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
  }
  if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
      (const char *)Element);
    return Element;
  }
  if ( v9 == 1 && v10 == 1 && v11 == 1 && v12 == 1 )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::SetRegKeyActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
    goto LABEL_64;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFF,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
    (const char *)0x87C52402LL);
  return 2277843970LL;
}
