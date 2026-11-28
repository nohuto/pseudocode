/*
 * XREFs of ?ParseFromXml@DelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180079D00
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180017DE8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007AC60 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18007DE58 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180097158 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x180099184 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009B7E4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009E5E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009F5C0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18013D9C0 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::ParseFromXml(
        Microsoft::Diagnostics::DelayActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  char *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // r15d
  unsigned int Element; // r14d
  int CurrentElementName; // eax
  unsigned int v12; // r14d
  _QWORD *v14; // rdx
  int v15; // r14d
  __int64 v16; // r8
  int InnerText; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  unsigned int v21; // r14d
  int v22; // eax
  unsigned int v23; // r14d
  _QWORD *v24; // rdx
  int v25; // r14d
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  unsigned int v31; // r14d
  int v32; // eax
  unsigned int v33; // r14d
  _QWORD *v34; // rdx
  int v35; // r14d
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  unsigned int v41; // r14d
  int v42; // eax
  unsigned int v43; // r14d
  int v44; // eax
  unsigned int v45; // r14d
  int v46; // eax
  unsigned int v47; // ebx
  int v48[4]; // [rsp+20h] [rbp-98h] BYREF
  __m128i v49; // [rsp+30h] [rbp-88h] BYREF
  __int64 v50; // [rsp+40h] [rbp-78h]
  __int64 v51; // [rsp+48h] [rbp-70h]
  _QWORD v52[2]; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v53; // [rsp+60h] [rbp-58h]
  unsigned __int64 v54; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v48,
    *((unsigned __int16 *)this + 60));
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v48, (char *)a3 + 112, LOWORD(v48[0]));
  v6 = (char *)this + 88;
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v6 = (char *)*((_QWORD *)this + 11);
  v7 = *((_QWORD *)this + 13);
  v49.m128i_i64[0] = (__int64)v6;
  v49.m128i_i64[1] = v7;
  v8 = *(_QWORD *)v48;
  std::wstring::assign<std::wstring_view,0>(
    (void **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 8LL)
                        + 8
                        * ((*(_QWORD *)(*(_QWORD *)v48 + 24LL) + *(_QWORD *)(*(_QWORD *)v48 + 32LL) - 1LL) & (*(_QWORD *)(*(_QWORD *)v48 + 16LL) - 1LL)))
            + 8LL),
    &v49);
  v9 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v46 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v47 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        (const char *)(unsigned int)v46,
        v48[0]);
      return v47;
    }
    goto LABEL_54;
  }
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v52[0] = 0LL;
    v53 = 0LL;
    v54 = 7LL;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v52);
    v12 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        (const char *)(unsigned int)CurrentElementName,
        v48[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
      return v12;
    }
    v14 = v52;
    if ( v54 >= 8 )
      v14 = (_QWORD *)v52[0];
    v49 = *(__m128i *)&off_180370DF0;
    v15 = v53;
    v16 = v53;
    if ( v53 >= 7 )
      v16 = 7LL;
    if ( !(unsigned int)_o__wcsnicmp(L"delayms", v14, v16) && v49.m128i_i32[2] == v15 )
    {
      v49.m128i_i64[0] = 0LL;
      v50 = 0LL;
      v51 = 7LL;
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, &v49);
      v21 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)InnerText,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        return v21;
      }
      *((_QWORD *)this + 16) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v49, v18, v19, v20);
      v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v22,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        return v23;
      }
      ++v9;
LABEL_38:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
      goto LABEL_43;
    }
    v24 = v52;
    if ( v54 >= 8 )
      v24 = (_QWORD *)v52[0];
    v49 = *(__m128i *)&off_180370E10;
    v25 = v53;
    v26 = v53;
    if ( v53 >= 7 )
      v26 = 7LL;
    if ( !(unsigned int)_o__wcsnicmp(L"rangems", v24, v26) && v49.m128i_i32[2] == v25 )
    {
      v49.m128i_i64[0] = 0LL;
      v50 = 0LL;
      v51 = 7LL;
      v27 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, &v49);
      v31 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF5,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v27,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        return v31;
      }
      *((_QWORD *)this + 17) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v49, v28, v29, v30);
      *((_BYTE *)this + 152) = 1;
      v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v32,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        return v33;
      }
      goto LABEL_38;
    }
    v34 = v52;
    if ( v54 >= 8 )
      v34 = (_QWORD *)v52[0];
    v49 = *(__m128i *)&off_180370E00;
    v35 = v53;
    v36 = v53;
    if ( v53 >= 0xB )
      v36 = 11LL;
    if ( !(unsigned int)_o__wcsnicmp(L"tolerancems", v34, v36) && v49.m128i_i32[2] == v35 )
    {
      v49.m128i_i64[0] = 0LL;
      v50 = 0LL;
      v51 = 7LL;
      v37 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, &v49);
      v41 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v37,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        return v41;
      }
      *((_QWORD *)this + 18) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v49, v38, v39, v40);
      *((_BYTE *)this + 153) = 1;
      v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x104,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v42,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        return v43;
      }
      goto LABEL_38;
    }
    if ( *((_BYTE *)a3 + 152) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        (const char *)0x87C52407LL,
        v48[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
      return 2277843975LL;
    }
    v44 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v45 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
        (const char *)(unsigned int)v44,
        v48[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
      return v45;
    }
LABEL_43:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
  }
  if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x111,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      (const char *)Element,
      v48[0]);
    return Element;
  }
  if ( v9 != 1 )
  {
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      (const char *)0x87C52402LL,
      v48[0]);
    return 2277843970LL;
  }
  if ( *((_BYTE *)this + 152) && *((_QWORD *)this + 17) > *((_QWORD *)this + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      (const char *)0x87C5242ELL,
      v48[0]);
    return 2277844014LL;
  }
  else
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::DelayActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v8);
    return 0LL;
  }
}
