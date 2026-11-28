/*
 * XREFs of ?ParseScenariosImpl@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800D5B3C
 * Callers:
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x18014BCC8 (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180099328 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A954C (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ParseScenariosImpl(
        Microsoft::Diagnostics::ScenarioXmlLoader *this,
        const struct Microsoft::Diagnostics::ScenarioXmlLoader::InternalMetadata *a2,
        struct Microsoft::Diagnostics::XMLFacade *a3,
        struct Microsoft::Diagnostics::ProcessManifestCallbacks *a4)
{
  const char *v7; // r9
  __int64 result; // rax
  int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // edi
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rdi
  Microsoft::Diagnostics::ScenarioXmlLoader *v14; // rcx
  unsigned __int64 v15; // r9
  _QWORD *v16; // r11
  int v17; // eax
  _QWORD *v18; // rcx
  __int64 v19; // r9
  _QWORD *v20; // r11
  _QWORD *v21; // rcx
  int v22; // [rsp+20h] [rbp-58h]
  _QWORD v23[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-40h]
  unsigned __int64 v25; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a3) )
      return 0LL;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a3);
      v24 = 0LL;
      v25 = 7LL;
      LOWORD(v23[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a3, v23);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)CurrentElementName,
          v22);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
        return v11;
      }
      v12 = v23;
      v13 = v25;
      if ( v25 >= 8 )
        v12 = (_QWORD *)v23[0];
      if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v12, v24, L"scenario", 8LL) && Element != -2147024270 )
      {
        v17 = Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario(v14, a2, a3, a4);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA7,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
            (const char *)(unsigned int)v17);
        goto LABEL_11;
      }
      v18 = v23;
      if ( v13 >= v15 )
        v18 = v16;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v18, v24, L"scenarios", 9LL) )
        goto LABEL_22;
      v21 = v23;
      if ( v13 >= 8 )
        v21 = v20;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v21, v24, L"diagrules", v19) || Element == 1 )
      {
LABEL_22:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
        return 0LL;
      }
      if ( Element && Element != -2147024270 )
        break;
LABEL_11:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    }
    if ( Element < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
        (const char *)(unsigned int)Element,
        v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    result = (unsigned int)Element;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB6,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v7);
  }
  return result;
}
