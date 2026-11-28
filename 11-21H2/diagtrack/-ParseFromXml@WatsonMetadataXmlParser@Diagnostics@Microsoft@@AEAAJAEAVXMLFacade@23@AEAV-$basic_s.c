/*
 * XREFs of ?ParseFromXml@WatsonMetadataXmlParser@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x18020E6D0
 * Callers:
 *     ?ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18020EBE4 (-ParseWatsonMetadataFromFile@WatsonMetadataXmlParser@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x180089C88 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5980 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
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
  _QWORD *v21; // rax
  wchar_t *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  int v28[4]; // [rsp+20h] [rbp-148h] BYREF
  __int128 v29; // [rsp+30h] [rbp-138h] BYREF
  __int128 v30; // [rsp+50h] [rbp-118h]
  __int128 v31; // [rsp+60h] [rbp-108h]
  __int128 v32; // [rsp+70h] [rbp-F8h]
  __int128 v33; // [rsp+80h] [rbp-E8h]
  __int128 v34; // [rsp+90h] [rbp-D8h]
  int v35[4]; // [rsp+A0h] [rbp-C8h]
  __int128 v36; // [rsp+B0h] [rbp-B8h]
  int v37[4]; // [rsp+C0h] [rbp-A8h]
  __int128 v38; // [rsp+D0h] [rbp-98h]
  int v39[4]; // [rsp+E0h] [rbp-88h]
  _QWORD v40[2]; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v41; // [rsp+100h] [rbp-68h]
  unsigned __int64 v42; // [rsp+108h] [rbp-60h]
  _QWORD v43[4]; // [rsp+110h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v41 = 0LL;
      v42 = 7LL;
      LOWORD(v40[0]) = 0;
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
      v13 = v40;
      if ( v42 >= 8 )
        v13 = (_QWORD *)v40[0];
      *(_QWORD *)&v30 = v13;
      *((_QWORD *)&v30 + 1) = v41;
      *(_QWORD *)&v31 = L"WERReportMetadata";
      *((_QWORD *)&v31 + 1) = 17LL;
      *(_OWORD *)v28 = v30;
      v29 = v31;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v29, (__int64 *)v28) )
      {
        v14 = v40;
        if ( v42 >= 8 )
          v14 = (_QWORD *)v40[0];
        *(_QWORD *)&v32 = v14;
        *((_QWORD *)&v32 + 1) = v41;
        *(_QWORD *)&v33 = L"ProblemSignatures";
        *((_QWORD *)&v33 + 1) = 17LL;
        v29 = v32;
        *(_OWORD *)v28 = v33;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v28, (__int64 *)&v29) )
        {
          v15 = v40;
          if ( v42 >= 8 )
            v15 = (_QWORD *)v40[0];
          *(_QWORD *)&v34 = v15;
          *((_QWORD *)&v34 + 1) = v41;
          *(_QWORD *)v35 = L"EventType";
          *(_QWORD *)&v35[2] = 9LL;
          v29 = v34;
          *(_OWORD *)v28 = *(_OWORD *)v35;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v28, (__int64 *)&v29) )
          {
            v18 = v40;
            if ( v42 >= 8 )
              v18 = (_QWORD *)v40[0];
            *(_QWORD *)&v36 = v18;
            *((_QWORD *)&v36 + 1) = v41;
            *(_QWORD *)v37 = L"WerReportId";
            *(_QWORD *)&v37[2] = 11LL;
            v29 = v36;
            *(_OWORD *)v28 = *(_OWORD *)v37;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v28, (__int64 *)&v29) )
            {
              v21 = v40;
              if ( v42 >= 8 )
                v21 = (_QWORD *)v40[0];
              *(_QWORD *)&v38 = v21;
              *((_QWORD *)&v38 + 1) = v41;
              v22 = &aParameter[(__int64)(a5[1] - *a5) >> 5];
              *(_QWORD *)v39 = v22;
              v23 = -1LL;
              do
                ++v23;
              while ( v22[v23] );
              *(_QWORD *)&v39[2] = v23;
              v29 = v38;
              *(_OWORD *)v28 = *(_OWORD *)v39;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v28, (__int64 *)&v29) )
              {
                v43[2] = 0LL;
                v43[3] = 7LL;
                LOWORD(v43[0]) = 0;
                Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v43);
                std::vector<std::wstring>::emplace_back<std::wstring>((__int64)a5, (__int64)v43);
                v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                v25 = v24;
                if ( v24 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x5B,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                    (const char *)(unsigned int)v24);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
                  return v25;
                }
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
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
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\watsonmetadataxmlparser.cpp",
                           v9);
  }
  return result;
}
