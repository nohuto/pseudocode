/*
 * XREFs of ?ParseFromXml@NotifyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180333A60
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800171E8 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007AC60 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180094E30 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180097158 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x180099184 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009B7E4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009E5E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009F5C0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180112FB4 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18013D9C0 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x180334224 (-_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@E@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::NotifyActionDef::ParseFromXml(
        Microsoft::Diagnostics::NotifyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  int InnerText; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rdx
  int v21; // r15d
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // r14d
  int v29; // eax
  unsigned int v30; // ebx
  __int16 v31[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v32; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD *v33[2]; // [rsp+40h] [rbp-D8h] BYREF
  __m128i v34; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+80h] [rbp-98h] BYREF
  _QWORD v38[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-78h]
  __int64 v40; // [rsp+A8h] [rbp-70h]
  _QWORD v41[4]; // [rsp+B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v31,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v33, (__int64)a3 + 112, v31[0]);
    v34 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 11, &v32);
    Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)v33, &v34);
    v21 = 0;
    v28 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v41[0] = 0LL;
      v41[2] = 0LL;
      v41[3] = 7LL;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v41);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA8,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        return v9;
      }
      v34 = *(__m128i *)std::wstring::operator std::wstring_view(v41, &v35);
      v32 = *(_OWORD *)&off_180388C10;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v32, v34.m128i_i64) )
      {
        v38[0] = 0LL;
        v39 = 0LL;
        v40 = 7LL;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v38);
        v16 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAD,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
          return v16;
        }
        if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(v38, v13, v14, v15) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)0x87C5244ELL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
          return 2277844046LL;
        }
        LOBYTE(v20) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(v38, v17, v18, v19);
        *((_BYTE *)this + 128) = *(_BYTE *)Microsoft::Diagnostics::EnumDetails::NotifyActionSubscriber::_from_integral(
                                             v31,
                                             v20);
        ++v21;
        v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB8,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)(unsigned int)v22);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
          return v23;
        }
LABEL_20:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
        goto LABEL_25;
      }
      v32 = *(_OWORD *)std::wstring::operator std::wstring_view(v41, &v36);
      v34 = *(__m128i *)&off_180388C20;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v34.m128i_i64, (__int64 *)&v32) )
      {
        v38[0] = 0LL;
        v39 = 0LL;
        v40 = 7LL;
        v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v38);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBD,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
          return v25;
        }
        v32 = *(_OWORD *)std::wstring::operator std::wstring_view(v38, &v37);
        if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v32, (__int64)this + 136) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
            (const char *)0x87C5244FLL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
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
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
          return v27;
        }
        ++v28;
        goto LABEL_20;
      }
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCD,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)0x87C52407LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        return 2277843975LL;
      }
      v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
          (const char *)(unsigned int)v29);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        return v30;
      }
LABEL_25:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v28 == 1 && v21 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::NotifyActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v33[0]);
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
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
                           v10);
  }
  return result;
}
