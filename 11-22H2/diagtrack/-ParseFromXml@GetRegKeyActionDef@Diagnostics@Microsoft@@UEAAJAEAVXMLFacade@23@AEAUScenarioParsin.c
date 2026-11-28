/*
 * XREFs of ?ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009A770
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180043130 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007E650 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180081034 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18009A718 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18009C744 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009EDA4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800A1BA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A2B80 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180108110 (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18013E0F0 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  char *v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rbx
  int v9; // r15d
  int v10; // r13d
  int v11; // r12d
  _WORD *v12; // rax
  char v13; // al
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v16; // edi
  _QWORD *v18; // rdx
  int v19; // edi
  __int64 v20; // r8
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rdx
  int HiveFromString; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  _QWORD *v28; // rdx
  int v29; // edi
  __int64 v30; // r8
  int InnerText; // eax
  int v32; // r8d
  unsigned int v33; // edi
  int v34; // eax
  unsigned int v35; // edi
  _QWORD *v36; // rdx
  int v37; // edi
  __int64 v38; // r8
  int v39; // eax
  int v40; // r8d
  unsigned int v41; // edi
  int v42; // eax
  unsigned int v43; // edi
  int v44; // eax
  unsigned int v45; // edi
  int v46[4]; // [rsp+20h] [rbp-F8h] BYREF
  __m128i v47; // [rsp+30h] [rbp-E8h] BYREF
  __m128i v48; // [rsp+40h] [rbp-D8h] BYREF
  __m128i v49; // [rsp+50h] [rbp-C8h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v50; // [rsp+60h] [rbp-B8h]
  __int64 v51; // [rsp+68h] [rbp-B0h] BYREF
  _QWORD v52[2]; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v53; // [rsp+88h] [rbp-90h]
  unsigned __int64 v54; // [rsp+90h] [rbp-88h]
  _QWORD v55[2]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v57; // [rsp+B0h] [rbp-68h]
  _QWORD v58[4]; // [rsp+B8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v50 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v46,
    *((unsigned __int16 *)this + 60));
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v46, (char *)a3 + 112, LOWORD(v46[0]));
  v6 = (char *)this + 88;
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v6 = (char *)*((_QWORD *)this + 11);
  v7 = *((_QWORD *)this + 13);
  v48.m128i_i64[0] = (__int64)v6;
  v48.m128i_i64[1] = v7;
  v49 = v48;
  v8 = *(_QWORD **)v46;
  std::wstring::assign<std::wstring_view,0>(
    (void **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v46 + 8LL)
                        + 8
                        * ((*(_QWORD *)(*(_QWORD *)v46 + 24LL) + *(_QWORD *)(*(_QWORD *)v46 + 32LL) - 1LL) & (*(_QWORD *)(*(_QWORD *)v46 + 16LL) - 1LL)))
            + 8LL),
    &v49);
  v9 = 0;
  v46[0] = 0;
  v10 = 0;
  v11 = 0;
  v55[0] = 0LL;
  v56 = 0LL;
  v57 = 7LL;
  v48.m128i_i64[0] = (__int64)&LocaleName;
  v48.m128i_i64[1] = 0LL;
  v49 = *(__m128i *)&off_180373950;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       &v48,
                       &v49,
                       (__int64)v55) == 1 )
    goto LABEL_10;
  v12 = v55;
  if ( v57 >= 8 )
    v12 = (_WORD *)v55[0];
  if ( v56 && (*v12 == 116 || *v12 == 49 || *v12 == 84) )
    v13 = 1;
  else
LABEL_10:
    v13 = 0;
  *((_BYTE *)this + 200) = v13;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v52[0] = 0LL;
    v53 = 0LL;
    v54 = 7LL;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v52);
    v16 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x293,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)CurrentElementName,
        v46[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
      return v16;
    }
    v18 = v52;
    if ( v54 >= 8 )
      v18 = (_QWORD *)v52[0];
    v47 = *(__m128i *)&off_180373A30;
    v19 = v53;
    v20 = v53;
    if ( v53 >= 4 )
      v20 = 4LL;
    if ( (unsigned int)_o__wcsnicmp(L"hive", v18, v20) || v47.m128i_i32[2] != v19 )
    {
      v28 = v52;
      if ( v54 >= 8 )
        v28 = (_QWORD *)v52[0];
      v47 = *(__m128i *)&off_180373A40;
      v29 = v53;
      v30 = v53;
      if ( v53 >= 7 )
        v30 = 7LL;
      if ( !(unsigned int)_o__wcsnicmp(L"keyname", v28, v30) && v47.m128i_i32[2] == v29 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 128);
        v33 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A0,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)InnerText,
            v46[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
          return v33;
        }
        v48.m128i_i64[0] = (__int64)L" \n\r\t";
        v48.m128i_i64[1] = 4LL;
        v47 = v48;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 16, &v47, v32);
        v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v34,
            v46[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
          return v35;
        }
        ++v10;
LABEL_51:
        v9 = v46[0];
        goto LABEL_56;
      }
      v36 = v52;
      if ( v54 >= 8 )
        v36 = (_QWORD *)v52[0];
      v47 = *(__m128i *)&off_180373A50;
      v37 = v53;
      v38 = v53;
      if ( v53 >= 9 )
        v38 = 9LL;
      if ( !(unsigned int)_o__wcsnicmp(L"valuename", v36, v38) && v47.m128i_i32[2] == v37 )
      {
        v39 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 160);
        v41 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A8,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v39,
            v46[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
          return v41;
        }
        v49.m128i_i64[0] = (__int64)L" \n\r\t";
        v49.m128i_i64[1] = 4LL;
        v47 = v49;
        Microsoft::Diagnostics::Utils::String::Trim((void **)this + 20, &v47, v40);
        v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2AA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v42,
            v46[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
          return v43;
        }
        ++v11;
        goto LABEL_51;
      }
      if ( *((_BYTE *)v50 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x87C52407LL,
          v46[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
        return 2277843975LL;
      }
      v44 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v45 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B5,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v44,
          v46[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
        return v45;
      }
    }
    else
    {
      v58[0] = 0LL;
      v58[2] = 0LL;
      v58[3] = 7LL;
      v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v58);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x298,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v21,
          v46[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
        return v22;
      }
      v47 = *(__m128i *)std::wstring::operator std::wstring_view(v58, &v51);
      LOBYTE(v23) = 1;
      HiveFromString = Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(&v47, v23, (char *)this + 192);
      v25 = HiveFromString;
      if ( HiveFromString < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x299,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)HiveFromString,
          v46[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
        return v25;
      }
      v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v26,
          v46[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
        return v27;
      }
      v46[0] = ++v9;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
    }
LABEL_56:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v9 == 1 && v10 == 1 && v11 == 1 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::GetRegKeyActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v8);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)0x87C52402LL,
        v46[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)Element,
      v46[0]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
    return Element;
  }
}
