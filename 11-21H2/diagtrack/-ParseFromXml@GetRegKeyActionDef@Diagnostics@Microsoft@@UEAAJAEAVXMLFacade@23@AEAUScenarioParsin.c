/*
 * XREFs of ?ParseFromXml@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A13A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18005D394 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800A3658 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D099C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAPEAUHKEY__@@@Z @ 0x18014DFFC (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // r15d
  int v11; // r13d
  int v12; // r12d
  _WORD *v13; // rax
  char v14; // al
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v17; // edi
  _QWORD *v19; // rdx
  int v20; // edi
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // edi
  _QWORD *v25; // rax
  int HiveFromString; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // edi
  _QWORD *v30; // rdx
  int v31; // edi
  __int64 v32; // r8
  int InnerText; // eax
  int v34; // r8d
  unsigned int v35; // edi
  int v36; // eax
  unsigned int v37; // edi
  _QWORD *v38; // rdx
  int v39; // edi
  __int64 v40; // r8
  int v41; // eax
  int v42; // r8d
  unsigned int v43; // edi
  int v44; // eax
  unsigned int v45; // edi
  int v46; // eax
  unsigned int v47; // edi
  int v48[4]; // [rsp+20h] [rbp-F8h] BYREF
  __m128i v49; // [rsp+30h] [rbp-E8h]
  __m128i v50; // [rsp+40h] [rbp-D8h] BYREF
  __m128i v51; // [rsp+50h] [rbp-C8h] BYREF
  __m128i v52; // [rsp+60h] [rbp-B8h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v53; // [rsp+70h] [rbp-A8h]
  _QWORD v54[2]; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v55; // [rsp+88h] [rbp-90h]
  unsigned __int64 v56; // [rsp+90h] [rbp-88h]
  _QWORD v57[2]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v59; // [rsp+B0h] [rbp-68h]
  _QWORD v60[2]; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-50h]
  unsigned __int64 v62; // [rsp+D0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v53 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v48,
    *((unsigned __int16 *)this + 60));
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v48, (char *)a3 + 112, LOWORD(v48[0]));
  v6 = (_QWORD *)((char *)this + 88);
  v7 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v49.m128i_i64[0] = (__int64)v6;
  v49.m128i_i64[1] = v7;
  v51 = v49;
  v8 = *(_QWORD *)v48;
  v9 = *(_QWORD *)(*(_QWORD *)v48 + 24LL) + *(_QWORD *)(*(_QWORD *)v48 + 32LL);
  v49.m128i_i64[0] = *(_QWORD *)v48;
  v49.m128i_i64[1] = v9;
  std::wstring::assign<std::wstring_view,0>(
    (void **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 8LL) + 8
                                                            * ((v9 - 1) & (*(_QWORD *)(*(_QWORD *)v48 + 16LL) - 1LL)))
            + 8LL),
    &v51);
  v10 = 0;
  v48[0] = 0;
  v11 = 0;
  v12 = 0;
  v58 = 0LL;
  v59 = 7LL;
  LOWORD(v57[0]) = 0;
  v49.m128i_i64[0] = (__int64)&LocaleName;
  v49.m128i_i64[1] = 0LL;
  v51 = *(__m128i *)&off_1803333D8;
  v52 = (__m128i)(unsigned __int64)&LocaleName;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v52, &v51, v57) == 1 )
    goto LABEL_10;
  v13 = v57;
  if ( v59 >= 8 )
    v13 = (_WORD *)v57[0];
  if ( v58 && (*v13 == 116 || *v13 == 49 || *v13 == 84) )
    v14 = 1;
  else
LABEL_10:
    v14 = 0;
  *((_BYTE *)this + 200) = v14;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v55 = 0LL;
    v56 = 7LL;
    LOWORD(v54[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v54);
    v17 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x293,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)CurrentElementName,
        v48[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
      return v17;
    }
    v19 = v54;
    if ( v56 >= 8 )
      v19 = (_QWORD *)v54[0];
    v20 = v55;
    v50 = *(__m128i *)&off_180334950;
    v21 = 4LL;
    if ( v55 < 4 )
      v21 = v55;
    if ( (unsigned int)_o__wcsnicmp(L"hive", v19, v21) || v50.m128i_i32[2] != v20 )
    {
      v30 = v54;
      if ( v56 >= 8 )
        v30 = (_QWORD *)v54[0];
      v31 = v55;
      v50 = *(__m128i *)&off_180334940;
      v32 = 7LL;
      if ( v55 < 7 )
        v32 = v55;
      if ( !(unsigned int)_o__wcsnicmp(L"keyname", v30, v32) && v50.m128i_i32[2] == v31 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 128);
        v35 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A0,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)InnerText,
            v48[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          return v35;
        }
        v52.m128i_i64[0] = (__int64)L" \n\r\t";
        v52.m128i_i64[1] = 4LL;
        v50 = v52;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 16, &v50, v34);
        v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v36,
            v48[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          return v37;
        }
        ++v11;
LABEL_53:
        v10 = v48[0];
        goto LABEL_58;
      }
      v38 = v54;
      if ( v56 >= 8 )
        v38 = (_QWORD *)v54[0];
      v39 = v55;
      v50 = *(__m128i *)&off_180334960;
      v40 = 9LL;
      if ( v55 < 9 )
        v40 = v55;
      if ( !(unsigned int)_o__wcsnicmp(L"valuename", v38, v40) && v50.m128i_i32[2] == v39 )
      {
        v41 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 160);
        v43 = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A8,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v41,
            v48[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          return v43;
        }
        v51.m128i_i64[0] = (__int64)L" \n\r\t";
        v51.m128i_i64[1] = 4LL;
        v50 = v51;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 20, &v50, v42);
        v44 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v45 = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2AA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v44,
            v48[0]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
          return v45;
        }
        ++v12;
        goto LABEL_53;
      }
      if ( *((_BYTE *)v53 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x87C52407LL,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
        return 2277843975LL;
      }
      v46 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v47 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B5,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v46,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
        return v47;
      }
    }
    else
    {
      v61 = 0LL;
      v62 = 7LL;
      LOWORD(v60[0]) = 0;
      v22 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v60);
      v24 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x298,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v22,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
        return v24;
      }
      v25 = v60;
      if ( v62 >= 8 )
        v25 = (_QWORD *)v60[0];
      v49.m128i_i64[0] = (__int64)v25;
      v49.m128i_i64[1] = v61;
      v50 = v49;
      LOBYTE(v23) = 1;
      HiveFromString = Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(&v50, v23, (char *)this + 192);
      v27 = HiveFromString;
      if ( HiveFromString < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x299,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)HiveFromString,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
        return v27;
      }
      v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v28,
          v48[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
        return v29;
      }
      v48[0] = ++v10;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
    }
LABEL_58:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v10 == 1 && v11 == 1 && v12 == 1 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::GetRegKeyActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v8);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)0x87C52402LL,
        v48[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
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
      v48[0]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    return Element;
  }
}
