/*
 * XREFs of ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18007946C
 * Callers:
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009EA20 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180027F60 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007AC60 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009B7E4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009E5E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009F5C0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800DCCD0 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@_ea_1800DCCD0.c)
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18014C2BC (--$construct@UPropertyKey@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_TAEA_K@Z @ 0x180250610 (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // esi
  unsigned int v12; // r14d
  unsigned int v13; // eax
  unsigned int v14; // ebx
  _QWORD *v15; // rdx
  int v16; // ebx
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  int InnerText; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rax
  _QWORD *v28; // rcx
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  __int64 v35; // rdx
  int v36[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v38; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v39[16]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v40[2]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v41; // [rsp+70h] [rbp-88h]
  unsigned __int64 v42; // [rsp+78h] [rbp-80h]
  _QWORD v43[2]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-68h]
  unsigned __int64 v45; // [rsp+98h] [rbp-60h]
  _QWORD v46[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v40[0] = 0LL;
  v41 = 0LL;
  v42 = 7LL;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v7 = Element;
    if ( Element )
      break;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v40);
    v8 = v40;
    if ( v42 >= 8 )
      v8 = (_QWORD *)v40[0];
    *(_OWORD *)v36 = *(_OWORD *)off_180370348;
    v9 = v41;
    v10 = v41;
    if ( v41 >= 0xB )
      v10 = 11LL;
    if ( (unsigned int)_o__wcsnicmp(L"propertykey", v8, v10) || v36[2] != v9 )
    {
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x87C52407LL,
          v36[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        return 2277843975LL;
      }
      v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x280,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)(unsigned int)v33,
          v36[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        return v34;
      }
    }
    else
    {
      v11 = 0;
      v12 = 0;
      std::wstring::wstring(v46, &LocaleName);
      *(_QWORD *)v36 = 0LL;
      while ( 1 )
      {
        v13 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v14 = v13;
        if ( v13 )
          break;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v40);
        v15 = v40;
        if ( v42 >= 8 )
          v15 = (_QWORD *)v40[0];
        v37 = *(_OWORD *)&off_180370358;
        v16 = v41;
        v17 = v41;
        if ( v41 >= 4 )
          v17 = 4LL;
        if ( (unsigned int)_o__wcsnicmp(L"name", v15, v17) || DWORD2(v37) != v16 )
        {
          v37 = *(_OWORD *)std::wstring::operator std::wstring_view(v40, v39);
          v38 = *(_OWORD *)&off_180380790;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v38, &v37) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x25D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)0x87C52407LL,
                v36[0]);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
              return 2277843975LL;
            }
            v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x260,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v31,
                v36[0]);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
              return v32;
            }
          }
          else
          {
            v43[0] = 0LL;
            v44 = 0LL;
            v45 = 7LL;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v43);
            v24 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x24D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)InnerText,
                v36[0]);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
              return v24;
            }
            v25 = v43;
            if ( v45 >= 8 )
              v25 = (_QWORD *)v43[0];
            if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v25, v44, L"*", 1LL) )
            {
              v27 = v26 - 3;
            }
            else
            {
              v28 = v43;
              if ( v45 >= 8 )
                v28 = (_QWORD *)v43[0];
              v27 = (int)_o__wtoi(v28);
            }
            *(_QWORD *)v36 = v27;
            v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v30 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x256,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v29,
                v36[0]);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
              return v30;
            }
            ++v12;
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
          }
        }
        else
        {
          v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v46);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x246,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v18,
              v36[0]);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
            return v19;
          }
          v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x247,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v21,
              v36[0]);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
            return v22;
          }
          ++v11;
        }
      }
      if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x264,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)v13,
          v36[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        return v14;
      }
      if ( v11 > 1
        || v12 > 1
        || !v46[2] && v11 == 1
        || (v35 = *((_QWORD *)this + 23), *((_QWORD *)this + 22) == v35) && !v11
        || !v11 && !v12 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x87C52402LL,
          v36[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        return 2277843970LL;
      }
      if ( v11 == 1 )
      {
        if ( v35 == *((_QWORD *)this + 24) )
        {
          std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring>(
            (char *)this + 176,
            v35,
            v46);
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,std::wstring>(
            0x80000000LL,
            v35,
            v46);
          *((_QWORD *)this + 23) += 40LL;
        }
      }
      if ( v12 == 1 )
        std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>((char *)this + 176, v36);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
    }
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    *((_WORD *)this + 38) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v36, (__int64)this + 176);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
      (const char *)Element,
      v36[0]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
    return v7;
  }
}
