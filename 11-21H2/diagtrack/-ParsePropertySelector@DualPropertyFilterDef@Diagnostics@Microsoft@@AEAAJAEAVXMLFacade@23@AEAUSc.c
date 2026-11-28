/*
 * XREFs of ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x1800A5308
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D38D0 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180038A60 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18012328C (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@_ea_18012328C.c)
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18015E648 (--$construct@UPropertyKey@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18024332C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        int a4)
{
  unsigned int v8; // r14d
  unsigned int Element; // eax
  unsigned int v10; // ebx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rdx
  int v14; // ebx
  __int64 v15; // r8
  unsigned int v16; // esi
  unsigned int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rdx
  const char *v22; // r9
  __int64 result; // rax
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  _QWORD *v28; // rdx
  int v29; // ebx
  __int64 v30; // r8
  int v31; // eax
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  _QWORD *v36; // rax
  int InnerText; // eax
  unsigned int v38; // ebx
  _QWORD *v39; // rcx
  __int64 v40; // r9
  __int64 v41; // rax
  _QWORD *v42; // rcx
  int v43; // eax
  unsigned int v44; // ebx
  int v45; // eax
  unsigned int v46; // ebx
  int v47[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v48; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v49; // [rsp+40h] [rbp-B8h]
  __int128 v50; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v51[2]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v52; // [rsp+70h] [rbp-88h]
  unsigned __int64 v53; // [rsp+78h] [rbp-80h]
  _QWORD v54[2]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v55; // [rsp+90h] [rbp-68h]
  unsigned __int64 v56; // [rsp+98h] [rbp-60h]
  _QWORD v57[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v8 = 0;
  v52 = 0LL;
  v53 = 7LL;
  LOWORD(v51[0]) = 0;
  try
  {
LABEL_2:
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
        break;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v51);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x360,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName,
          v47[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
        return v12;
      }
      v13 = v51;
      if ( v53 >= 8 )
        v13 = (_QWORD *)v51[0];
      v14 = v52;
      *(_OWORD *)v47 = *(_OWORD *)off_180333468;
      v15 = 11LL;
      if ( v52 < 0xB )
        v15 = v52;
      if ( !(unsigned int)_o__wcsnicmp(L"propertykey", v13, v15) && v47[2] == v14 )
      {
        v16 = 0;
        std::wstring::wstring(v57, &LocaleName);
        *(_QWORD *)v47 = 0LL;
        while ( 1 )
        {
          v17 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
          v18 = v17;
          if ( v17 )
          {
            if ( (int)(v17 + 0x80000000) >= 0 && v17 != -2147024270 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x38E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)v17,
                v47[0]);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
              return v18;
            }
            if ( v8 <= 1 )
            {
              if ( v16 == 1 )
              {
                if ( v57[2] )
                  goto LABEL_17;
              }
              else if ( v16 <= 1 && v8 )
              {
LABEL_17:
                if ( a4 )
                {
                  if ( a4 == 1 )
                  {
                    v19 = 312LL;
                    goto LABEL_19;
                  }
                }
                else
                {
                  v19 = 168LL;
LABEL_19:
                  v20 = (_QWORD *)((char *)this + v19);
                  if ( (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + v19) )
                  {
                    v21 = v20[1];
                    if ( *v20 == v21 && !v16 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x3A7,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                        (const char *)0x87C5243CLL,
                        v47[0]);
                      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
                      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
                      return 2277844028LL;
                    }
                    if ( v16 == 1 )
                    {
                      if ( v21 == v20[2] )
                      {
                        std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring>(
                          (char *)this + v19,
                          v21,
                          v57);
                      }
                      else
                      {
                        std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,std::wstring>(
                          0LL,
                          v21,
                          v57);
                        v20[1] += 40LL;
                      }
                    }
                    if ( v8 == 1 )
                      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(v20, v47);
                  }
                }
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
                v8 = 0;
                goto LABEL_2;
              }
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x394,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x87C52402LL,
              v47[0]);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
            return 2277843970LL;
          }
          v26 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v51);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x36A,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v26,
              v47[0]);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
            return v27;
          }
          v28 = v51;
          if ( v53 >= 8 )
            v28 = (_QWORD *)v51[0];
          v29 = v52;
          v48 = *(_OWORD *)&off_180333F48;
          v30 = 4LL;
          if ( v52 < 4 )
            v30 = v52;
          v31 = _o__wcsnicmp(L"name", v28, v30);
          if ( !v31 )
            v31 = DWORD2(v48) - v29;
          if ( !v31 )
            break;
          v36 = v51;
          if ( v53 >= 8 )
            v36 = (_QWORD *)v51[0];
          *(_QWORD *)&v49 = v36;
          *((_QWORD *)&v49 + 1) = v52;
          v48 = v49;
          v50 = *(_OWORD *)&off_1803422E0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v50, &v48) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x387,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)0x87C52407LL,
                v47[0]);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
              return 2277843975LL;
            }
            v45 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v46 = v45;
            if ( v45 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x38A,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v45,
                v47[0]);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
              return v46;
            }
          }
          else
          {
            v55 = 0LL;
            v56 = 7LL;
            LOWORD(v54[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v54);
            v38 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x377,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)InnerText,
                v47[0]);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
              return v38;
            }
            v39 = v54;
            if ( v56 >= 8 )
              v39 = (_QWORD *)v54[0];
            if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v39, v55, L"*", 1LL) )
            {
              v41 = v40 - 3;
            }
            else
            {
              v42 = v54;
              if ( v56 >= 8 )
                v42 = (_QWORD *)v54[0];
              v41 = (int)_o__wtoi(v42);
            }
            *(_QWORD *)v47 = v41;
            v43 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v44 = v43;
            if ( v43 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x380,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v43,
                v47[0]);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
              return v44;
            }
            ++v8;
LABEL_41:
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
          }
        }
        v55 = 0LL;
        v56 = 7LL;
        LOWORD(v54[0]) = 0;
        v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v54);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x36F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v32,
            v47[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
          return v33;
        }
        std::wstring::operator=((__int64)v57, (__int64)v54);
        v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x371,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v34,
            v47[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
          return v35;
        }
        ++v16;
        goto LABEL_41;
      }
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x87C52407LL,
          v47[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
        return 2277843975LL;
      }
      v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BD,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v24,
          v47[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
        return v25;
      }
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      *((_WORD *)this + 29) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v47, (char **)this + 21);
      *((_WORD *)this + 101) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v47, (char **)this + 39);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)Element,
        v47[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3CA,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                           v22);
  }
  return result;
}
