/*
 * XREFs of ?ParseFromXml@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802EFDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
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
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015D3DC (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E8914 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::ParseFromXml(
        Microsoft::Diagnostics::CreateSifActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r14d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  _QWORD *v15; // rax
  int InnerText; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  __int16 v23[8]; // [rsp+20h] [rbp-C8h] BYREF
  __m128i v24; // [rsp+30h] [rbp-B8h] BYREF
  __m128i v25; // [rsp+40h] [rbp-A8h] BYREF
  __m128i v26; // [rsp+50h] [rbp-98h] BYREF
  __m128i v27; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v28[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v29; // [rsp+80h] [rbp-68h]
  unsigned __int64 v30; // [rsp+88h] [rbp-60h]
  _QWORD v31[2]; // [rsp+90h] [rbp-58h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v33; // [rsp+A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v23,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v23, (_QWORD *)a3 + 14, v23[0]);
    v7 = (_QWORD *)((char *)this + 88);
    v8 = *((_QWORD *)this + 13);
    if ( *((_QWORD *)this + 14) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v24.m128i_i64[0] = (__int64)v7;
    v24.m128i_i64[1] = v8;
    v25 = v24;
    Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)v23, &v25);
    try
    {
      winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine((struct IUnknown *)&v24);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v24);
    }
    catch ( winrt::hresult_error )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
        (const char *)0x87C52401LL);
      return 2277843969LL;
    }
    v9 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v29 = 0LL;
      v30 = 7LL;
      LOWORD(v28[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v28);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        return v12;
      }
      v15 = v28;
      if ( v30 >= 8 )
        v15 = (_QWORD *)v28[0];
      v24.m128i_i64[0] = (__int64)v15;
      v24.m128i_i64[1] = v29;
      v27 = v24;
      v26 = *(__m128i *)&off_18034A270;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v26.m128i_i64, v27.m128i_i64) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)0x87C52407LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
          return 2277843975LL;
        }
        v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)(unsigned int)v21);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
          return v22;
        }
      }
      else
      {
        v32 = 0LL;
        v33 = 7LL;
        LOWORD(v31[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v31);
        v17 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
          return v17;
        }
        v18 = v31;
        if ( v33 >= 8 )
          v18 = (_QWORD *)v31[0];
        v25.m128i_i64[0] = (__int64)v18;
        v25.m128i_i64[1] = v32;
        v26 = v25;
        if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v26, (_QWORD *)this + 16) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x90,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)0x87C52408LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
          return 2277843976LL;
        }
        v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x93,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
            (const char *)(unsigned int)v19);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
          return v20;
        }
        ++v9;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v9 == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::CreateSifActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v23);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA7,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
          (const char *)0x87C52402LL);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA2,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
                           v13);
  }
  return result;
}
