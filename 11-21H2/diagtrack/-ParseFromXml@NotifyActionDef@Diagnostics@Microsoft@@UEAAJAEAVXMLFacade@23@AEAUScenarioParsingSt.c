/*
 * XREFs of ?ParseFromXml@NotifyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802F8FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180056DE0 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800A0F4C (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800A3658 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D099C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015D3DC (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x1802F97D8 (-_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@E@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::NotifyActionDef::ParseFromXml(
        Microsoft::Diagnostics::NotifyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r15d
  int v10; // r14d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  _QWORD *v16; // rax
  int InnerText; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // ebx
  _QWORD *v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  __int16 v30[4]; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD *v31; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v32; // [rsp+30h] [rbp-D8h]
  __m128i v33; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v34; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v35; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v36; // [rsp+70h] [rbp-98h]
  _QWORD v37[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v38; // [rsp+90h] [rbp-78h]
  unsigned __int64 v39; // [rsp+98h] [rbp-70h]
  _QWORD v40[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v42; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v30,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v31, (_QWORD *)a3 + 14, v30[0]);
    v7 = (_QWORD *)((char *)this + 88);
    v8 = *((_QWORD *)this + 13);
    if ( *((_QWORD *)this + 14) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v32.m128i_i64[0] = (__int64)v7;
    v32.m128i_i64[1] = v8;
    v34 = v32;
    Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)&v31, &v34);
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v38 = 0LL;
      v39 = 7LL;
      LOWORD(v37[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v37);
      v13 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA8,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        return v13;
      }
      v16 = v37;
      if ( v39 >= 8 )
        v16 = (_QWORD *)v37[0];
      v32.m128i_i64[0] = (__int64)v16;
      v32.m128i_i64[1] = v38;
      v35 = v32;
      v33 = *(__m128i *)&off_18034A330;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v33.m128i_i64, v35.m128i_i64) )
      {
        v41 = 0LL;
        v42 = 7LL;
        LOWORD(v40[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
        v18 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAD,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v18;
        }
        if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(v40) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)0x87C5244ELL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return 2277844046LL;
        }
        LOBYTE(v19) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(v40);
        *((_BYTE *)this + 128) = *(_BYTE *)Microsoft::Diagnostics::EnumDetails::NotifyActionSubscriber::_from_integral(
                                             v30,
                                             v19);
        ++v9;
        v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB8,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)(unsigned int)v20);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v21;
        }
LABEL_29:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        goto LABEL_34;
      }
      v22 = v37;
      if ( v39 >= 8 )
        v22 = (_QWORD *)v37[0];
      v36.m128i_i64[0] = (__int64)v22;
      v36.m128i_i64[1] = v38;
      v33 = v36;
      v35 = *(__m128i *)&off_18034A320;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v35.m128i_i64, v33.m128i_i64) )
      {
        v41 = 0LL;
        v42 = 7LL;
        LOWORD(v40[0]) = 0;
        v23 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBD,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)(unsigned int)v23);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v24;
        }
        v25 = v40;
        if ( v42 >= 8 )
          v25 = (_QWORD *)v40[0];
        v34.m128i_i64[0] = (__int64)v25;
        v34.m128i_i64[1] = v41;
        v33 = v34;
        if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v33, (_QWORD *)this + 17) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)0x87C5244FLL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return 2277844047LL;
        }
        v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v27;
        }
        ++v10;
        goto LABEL_29;
      }
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCD,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)0x87C52407LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        return 2277843975LL;
      }
      v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)(unsigned int)v28);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        return v29;
      }
LABEL_34:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v10 == 1 && v9 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::NotifyActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v31);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD9,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)0x87C52402LL);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
                           v14);
  }
  return result;
}
