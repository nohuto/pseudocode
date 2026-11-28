/*
 * XREFs of ?ParseFromXml@WatsonMetadataXmlParser@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x18021786C
 * Callers:
 *     ?ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180217CE8 (-ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007AC60 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009B7E4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009DE3C (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009E5E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009F5C0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18015B484 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::WatsonMetadataXmlParser::ParseFromXml(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  unsigned int Element; // edi
  const char *v9; // r9
  int CurrentElementName; // eax
  unsigned int v11; // edi
  __int64 result; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  int v16; // eax
  unsigned int v17; // edi
  _QWORD *v18; // rax
  int v19; // eax
  unsigned int v20; // edi
  _QWORD *v21; // r8
  wchar_t *v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  int v28[4]; // [rsp+20h] [rbp-148h] BYREF
  __int128 v29; // [rsp+30h] [rbp-138h] BYREF
  __int128 v30; // [rsp+50h] [rbp-118h]
  __int128 v31; // [rsp+60h] [rbp-108h]
  int v32[4]; // [rsp+70h] [rbp-F8h]
  int v33[4]; // [rsp+80h] [rbp-E8h]
  int v34[4]; // [rsp+90h] [rbp-D8h]
  __int64 v35; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v39; // [rsp+E0h] [rbp-88h] BYREF
  _QWORD v40[4]; // [rsp+F0h] [rbp-78h] BYREF
  _QWORD v41[4]; // [rsp+110h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v40[0] = 0LL;
      v40[2] = 0LL;
      v40[3] = 7LL;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v40);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        return v11;
      }
      v13 = std::wstring::operator std::wstring_view(v40, &v35);
      *(_QWORD *)&v30 = L"WERReportMetadata";
      *((_QWORD *)&v30 + 1) = 17LL;
      *(_OWORD *)v28 = *(_OWORD *)v13;
      v29 = v30;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v29, (__int64 *)v28) )
      {
        v14 = std::wstring::operator std::wstring_view(v40, &v36);
        *(_QWORD *)&v31 = L"ProblemSignatures";
        *((_QWORD *)&v31 + 1) = 17LL;
        v29 = *(_OWORD *)v14;
        *(_OWORD *)v28 = v31;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v28, (__int64 *)&v29) )
        {
          v15 = std::wstring::operator std::wstring_view(v40, &v37);
          *(_QWORD *)v32 = L"EventType";
          *(_QWORD *)&v32[2] = 9LL;
          v29 = *(_OWORD *)v15;
          *(_OWORD *)v28 = *(_OWORD *)v32;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v28, (__int64 *)&v29) )
          {
            v18 = std::wstring::operator std::wstring_view(v40, &v38);
            *(_QWORD *)v33 = L"WerReportId";
            *(_QWORD *)&v33[2] = 11LL;
            v29 = *(_OWORD *)v18;
            *(_OWORD *)v28 = *(_OWORD *)v33;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v28, (__int64 *)&v29) )
            {
              v21 = std::wstring::operator std::wstring_view(v40, &v39);
              v22 = &aParameter[(__int64)(a5[1] - *a5) >> 5];
              *(_QWORD *)v34 = v22;
              v23 = -1LL;
              do
                ++v23;
              while ( v22[v23] );
              *(_QWORD *)&v34[2] = v23;
              v29 = *(_OWORD *)v21;
              *(_OWORD *)v28 = *(_OWORD *)v34;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v28, (__int64 *)&v29) )
              {
                v41[0] = 0LL;
                v41[2] = 0LL;
                v41[3] = 7LL;
                Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v41);
                std::vector<std::wstring>::emplace_back<std::wstring>((__int64)a5, (__int64)v41);
                v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                v25 = v24;
                if ( v24 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x5B,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                    (const char *)(unsigned int)v24);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
                  return v25;
                }
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
              }
              else
              {
                v26 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
                v27 = v26;
                if ( v26 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x5F,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                    (const char *)(unsigned int)v26);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
                  return v27;
                }
              }
            }
            else
            {
              Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, a4);
              v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v20 = v19;
              if ( v19 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x54,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                  (const char *)(unsigned int)v19);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
                return v20;
              }
            }
          }
          else
          {
            Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, a3);
            v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v17 = v16;
            if ( v16 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x4F,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                (const char *)(unsigned int)v16);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
              return v17;
            }
          }
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x69,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                           v9);
  }
  return result;
}
