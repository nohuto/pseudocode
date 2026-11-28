/*
 * XREFs of ?ParseFromXml@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18031E5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180043130 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007AC60 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18007DE58 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180097158 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x180099184 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009B7E4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009E5E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009F5C0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801126FC (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180112FB4 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18013D9C0 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::ParseFromXml(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // r14d
  int v8; // r13d
  int v9; // r12d
  int v10; // r15d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v13; // edi
  int v15; // eax
  int v16; // r8d
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // edi
  int InnerText; // eax
  int v21; // r8d
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  int v25; // eax
  int v26; // r8d
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // edi
  int v30; // eax
  int v31; // r8d
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // edi
  int v35; // eax
  unsigned int v36; // edi
  int v37; // eax
  unsigned int v38; // edi
  int v39; // eax
  unsigned int v40; // edi
  int v41[4]; // [rsp+20h] [rbp-178h] BYREF
  __m128i v42; // [rsp+30h] [rbp-168h] BYREF
  __int128 v43; // [rsp+40h] [rbp-158h] BYREF
  _QWORD *v44[2]; // [rsp+50h] [rbp-148h] BYREF
  __m128i v45; // [rsp+60h] [rbp-138h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v46; // [rsp+70h] [rbp-128h]
  __m128i v47; // [rsp+80h] [rbp-118h]
  __m128i v48; // [rsp+90h] [rbp-108h]
  __m128i v49; // [rsp+A0h] [rbp-F8h]
  __int64 v50; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v51; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+F0h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+100h] [rbp-98h] BYREF
  _QWORD v56[4]; // [rsp+110h] [rbp-88h] BYREF
  _QWORD v57[4]; // [rsp+130h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v46 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v41,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v44, (__int64)a3 + 112, v41[0]);
  v45 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 11, &v42);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)v44, &v45);
  v7 = 0;
  v41[0] = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
LABEL_50:
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v44[0]);
    return 0LL;
  }
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v56[0] = 0LL;
    v56[2] = 0LL;
    v56[3] = 7LL;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v56);
    v13 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
      return v13;
    }
    v43 = *(_OWORD *)std::wstring::operator std::wstring_view(v56, &v50);
    v42 = *(__m128i *)&off_180388840;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v42.m128i_i64, (__int64 *)&v43) )
    {
      v42 = *(__m128i *)std::wstring::operator std::wstring_view(v56, &v51);
      v43 = *(_OWORD *)&off_180388830;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v43, v42.m128i_i64) )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 20);
        v22 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD3,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
          return v22;
        }
        v48.m128i_i64[0] = (__int64)L" \n\r\t";
        v48.m128i_i64[1] = 4LL;
        v42 = v48;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 20, &v42, v21);
        v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v23);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
          return v24;
        }
        ++v8;
LABEL_29:
        v7 = v41[0];
        goto LABEL_40;
      }
      v42 = *(__m128i *)std::wstring::operator std::wstring_view(v56, &v52);
      v43 = *(_OWORD *)&off_180388860;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v43, v42.m128i_i64) )
      {
        v25 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 24);
        v27 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDB,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v25);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
          return v27;
        }
        v49.m128i_i64[0] = (__int64)L" \n\r\t";
        v49.m128i_i64[1] = 4LL;
        v42 = v49;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 24, &v42, v26);
        v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDD,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v28);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
          return v29;
        }
        ++v9;
        goto LABEL_29;
      }
      v42 = *(__m128i *)std::wstring::operator std::wstring_view(v56, &v53);
      v43 = *(_OWORD *)&off_180388870;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v43, v42.m128i_i64) )
      {
        v30 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 28);
        v32 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE3,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v30);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
          return v32;
        }
        v45.m128i_i64[0] = (__int64)L" \n\r\t";
        v45.m128i_i64[1] = 4LL;
        v42 = v45;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 28, &v42, v31);
        v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v33);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
          return v34;
        }
        ++v10;
        goto LABEL_29;
      }
      v42 = *(__m128i *)std::wstring::operator std::wstring_view(v56, &v54);
      v43 = *(_OWORD *)&off_180388850;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v43, v42.m128i_i64) )
      {
        if ( *((_BYTE *)v46 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF4,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)0x87C52407LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
          return 2277843975LL;
        }
        v39 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF7,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v39);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
          return v40;
        }
      }
      else
      {
        v57[0] = 0LL;
        v57[2] = 0LL;
        v57[3] = 7LL;
        v35 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v57);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEC,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v35);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
          return v36;
        }
        v42 = *(__m128i *)std::wstring::operator std::wstring_view(v57, &v55);
        *((_BYTE *)this + 256) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v42);
        v37 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEE,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
            (const char *)(unsigned int)v37);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
          return v38;
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
      }
    }
    else
    {
      v15 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 16);
      v17 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCB,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
        return v17;
      }
      v47.m128i_i64[0] = (__int64)L" \n\r\t";
      v47.m128i_i64[1] = 4LL;
      v42 = v47;
      Microsoft::Diagnostics::Utils::String::Trim((void **)this + 16, &v42, v16);
      v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCD,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
        return v19;
      }
      v7 = ++v41[0];
    }
LABEL_40:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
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
  if ( v7 == 1 && v8 == 1 && v9 == 1 && v10 == 1 )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::SetRegKeyActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
    goto LABEL_50;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFF,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\setregkeyaction.cpp",
    (const char *)0x87C52402LL);
  return 2277843970LL;
}
