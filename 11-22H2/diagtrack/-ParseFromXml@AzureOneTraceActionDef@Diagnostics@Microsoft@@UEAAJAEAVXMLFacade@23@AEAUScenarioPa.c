/*
 * XREFs of ?ParseFromXml@AzureOneTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1803371C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007E650 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18009A718 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18009C744 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009EDA4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800A1BA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A2B80 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801128F4 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18013E0F0 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AzureOneTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::AzureOneTraceActionDef *this,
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
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  char v16; // r14
  int v17; // eax
  unsigned int v18; // ebx
  __int16 v19[8]; // [rsp+20h] [rbp-98h] BYREF
  __m128i v20; // [rsp+30h] [rbp-88h] BYREF
  __int128 v21; // [rsp+40h] [rbp-78h] BYREF
  __int64 v22; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v23[4]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v19,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v19, (__int64)a3 + 112, v19[0]);
    v20 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 11, &v21);
    Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)v19, &v20);
    v16 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v23[0] = 0LL;
      v23[2] = 0LL;
      v23[3] = 7LL;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v23);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\azureonetraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
        return v9;
      }
      v20 = *(__m128i *)std::wstring::operator std::wstring_view(v23, &v22);
      v21 = *(_OWORD *)&off_18038AC90;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v21, v20.m128i_i64) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x49,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\azureonetraceaction.cpp",
            (const char *)0x87C52407LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return 2277843975LL;
        }
        v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4C,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\azureonetraceaction.cpp",
            (const char *)(unsigned int)v17);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return v18;
        }
      }
      else
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 16);
        v13 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x40,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\azureonetraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return v13;
        }
        v14 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x41,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\azureonetraceaction.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return v15;
        }
        v16 = 1;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v16 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::AzureOneTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v19);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x53,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\azureonetraceaction.cpp",
          (const char *)0x87C52402LL);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\azureonetraceaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5A,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\azureonetraceaction.cpp",
                           v10);
  }
  return result;
}
