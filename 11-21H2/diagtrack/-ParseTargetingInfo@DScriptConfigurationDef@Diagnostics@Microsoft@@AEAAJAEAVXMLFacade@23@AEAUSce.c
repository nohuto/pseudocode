/*
 * XREFs of ?ParseTargetingInfo@DScriptConfigurationDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180245794
 * Callers:
 *     ?ParseFromXml@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180245310 (-ParseFromXml@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A954C (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$emplace_back@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTargetingRule@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x180228CFC (--$emplace_back@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostics@Micro.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::ParseTargetingInfo(
        Microsoft::Diagnostics::DScriptConfigurationDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int Element; // edi
  const char *v7; // r9
  int CurrentElementName; // eax
  unsigned int v9; // edi
  __int64 result; // rax
  _QWORD *v11; // rax
  int InnerText; // eax
  unsigned int v13; // edi
  int v14; // eax
  unsigned int v15; // edi
  _QWORD *v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // ebx
  __int128 v25; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v26; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v27; // [rsp+50h] [rbp-B8h]
  __int128 v28; // [rsp+60h] [rbp-A8h]
  __int128 v29; // [rsp+70h] [rbp-98h] BYREF
  __int128 v30; // [rsp+80h] [rbp-88h]
  _QWORD v31[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v33; // [rsp+A8h] [rbp-60h]
  char v34[8]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v35; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v36; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v24 = v23;
      if ( v23 >= 0 )
        goto LABEL_31;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
        (const char *)(unsigned int)v23);
      result = v24;
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v32 = 0LL;
        v33 = 7LL;
        LOWORD(v31[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v31);
        v9 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)(unsigned int)CurrentElementName);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          return v9;
        }
        v11 = v31;
        if ( v33 >= 8 )
          v11 = (_QWORD *)v31[0];
        *(_QWORD *)&v27 = v11;
        *((_QWORD *)&v27 + 1) = v32;
        v25 = v27;
        v26 = *(_OWORD *)&off_1803422B0;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v26, (__int64 *)&v25) )
        {
          *(_QWORD *)&v30 = 0LL;
          *((_QWORD *)&v30 + 1) = 7LL;
          LOWORD(v29) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, &v29);
          v13 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x73,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)InnerText);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
            return v13;
          }
          v34[0] = 0;
          v35 = v29;
          v36 = v30;
          *(_QWORD *)&v30 = 0LL;
          *((_QWORD *)&v30 + 1) = 7LL;
          LOWORD(v29) = 0;
          std::vector<Microsoft::Diagnostics::TargetingRule>::emplace_back<Microsoft::Diagnostics::TargetingRule>(
            (__int64 *)this + 11,
            (__int64)v34);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v35);
          v14 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v15 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x77,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)v14);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
            return v15;
          }
LABEL_20:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
          goto LABEL_25;
        }
        v16 = v31;
        if ( v33 >= 8 )
          v16 = (_QWORD *)v31[0];
        *(_QWORD *)&v28 = v16;
        *((_QWORD *)&v28 + 1) = v32;
        v26 = v28;
        v25 = *(_OWORD *)&off_1803422A0;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v25, (__int64 *)&v26) )
        {
          *(_QWORD *)&v30 = 0LL;
          *((_QWORD *)&v30 + 1) = 7LL;
          LOWORD(v29) = 0;
          v17 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, &v29);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7C,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)v17);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
            return v18;
          }
          v34[0] = 1;
          v35 = v29;
          v36 = v30;
          *(_QWORD *)&v30 = 0LL;
          *((_QWORD *)&v30 + 1) = 7LL;
          LOWORD(v29) = 0;
          std::vector<Microsoft::Diagnostics::TargetingRule>::emplace_back<Microsoft::Diagnostics::TargetingRule>(
            (__int64 *)this + 11,
            (__int64)v34);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v35);
          v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x80,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)v19);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
            return v20;
          }
          goto LABEL_20;
        }
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x86,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)0x87C52407LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          return 2277843975LL;
        }
        v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x89,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)(unsigned int)v21);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          return v22;
        }
LABEL_25:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
          (const char *)Element);
        return Element;
      }
LABEL_31:
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x96,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
                           v7);
  }
  return result;
}
