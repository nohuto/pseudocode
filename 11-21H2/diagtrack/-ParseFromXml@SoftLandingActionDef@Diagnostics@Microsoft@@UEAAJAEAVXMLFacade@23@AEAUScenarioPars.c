/*
 * XREFs of ?ParseFromXml@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180165B60
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800599AC (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18005D394 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800A3658 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A954C (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800B23D4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D099C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SoftLandingActionDef::ParseFromXml(
        Microsoft::Diagnostics::SoftLandingActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rax
  char v11; // r15
  char v12; // r12
  unsigned int Element; // esi
  int CurrentElementName; // eax
  unsigned int v15; // esi
  _QWORD *v17; // rdx
  int v18; // esi
  __int64 v19; // r8
  _QWORD *v20; // rsi
  int v21; // eax
  int v22; // r8d
  unsigned int v23; // r15d
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // esi
  _QWORD *v27; // rdx
  int v28; // esi
  __int64 v29; // r8
  int InnerText; // eax
  unsigned int v31; // esi
  int v32; // eax
  int v33; // eax
  unsigned int v34; // esi
  int v35; // eax
  unsigned int v36; // esi
  int v37; // eax
  unsigned int v38; // ebx
  int v39[4]; // [rsp+20h] [rbp-B8h] BYREF
  __m128i v40; // [rsp+30h] [rbp-A8h]
  _QWORD v41[2]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 v42; // [rsp+50h] [rbp-88h]
  unsigned __int64 v43; // [rsp+58h] [rbp-80h]
  __m128i v44; // [rsp+60h] [rbp-78h] BYREF
  __int64 v45; // [rsp+70h] [rbp-68h]
  __int64 v46; // [rsp+78h] [rbp-60h]
  CLSID v47; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v39,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v39, (_QWORD *)a3 + 14, v39[0]);
  v7 = (_QWORD *)((char *)this + 88);
  v8 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v7 = (_QWORD *)*v7;
  v40.m128i_i64[0] = (__int64)v7;
  v40.m128i_i64[1] = v8;
  v44 = v40;
  v9 = *(_QWORD **)v39;
  v10 = *(_QWORD *)(*(_QWORD *)v39 + 24LL) + *(_QWORD *)(*(_QWORD *)v39 + 32LL);
  v40.m128i_i64[0] = *(_QWORD *)v39;
  v40.m128i_i64[1] = v10;
  std::wstring::assign<std::wstring_view,0>(
    (void **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v39 + 8LL)
                        + 8 * ((v10 - 1) & (*(_QWORD *)(*(_QWORD *)v39 + 16LL) - 1LL)))
            + 8LL),
    &v44);
  v11 = 0;
  v12 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v37 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v38 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC5,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
        (const char *)(unsigned int)v37);
      return v38;
    }
  }
  else
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v42 = 0LL;
      v43 = 7LL;
      LOWORD(v41[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v41);
      v15 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        return v15;
      }
      v17 = v41;
      if ( v43 >= 8 )
        v17 = (_QWORD *)v41[0];
      v18 = v42;
      v44 = *(__m128i *)&off_180337018;
      v19 = 10LL;
      if ( v42 < 0xA )
        v19 = v42;
      if ( (unsigned int)_o__wcsnicmp(L"campaignid", v17, v19) || v44.m128i_i32[2] != v18 )
      {
        v27 = v41;
        if ( v43 >= 8 )
          v27 = (_QWORD *)v41[0];
        v28 = v42;
        v44 = *(__m128i *)&off_180337008;
        v29 = 8LL;
        if ( v42 < 8 )
          v29 = v42;
        if ( (unsigned int)_o__wcsnicmp(L"ruletype", v27, v29) || v44.m128i_i32[2] != v28 )
        {
          if ( *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBA,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x87C52407LL);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
            return 2277843975LL;
          }
          v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v36 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBD,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v35);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
            return v36;
          }
        }
        else
        {
          v45 = 0LL;
          v46 = 7LL;
          v44.m128i_i16[0] = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, &v44);
          v31 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA5,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)InnerText);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v44);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
            return v31;
          }
          v32 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v44);
          if ( (unsigned int)(v32 - 1) > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB1,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x87C5243BLL);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v44);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
            return 2277844027LL;
          }
          *((_DWORD *)this + 40) = v32;
          v12 = 1;
          v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB4,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v33);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v44);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
            return v34;
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v44);
        }
      }
      else
      {
        v20 = (_QWORD *)((char *)this + 128);
        v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 16);
        v23 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x92,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
            (const char *)(unsigned int)v21);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
          return v23;
        }
        v40.m128i_i64[0] = (__int64)L" \n\r\t";
        v40.m128i_i64[1] = 4LL;
        v44 = v40;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 16, &v44, v22);
        v24 = *((_QWORD *)this + 18);
        if ( *((_QWORD *)this + 19) >= 8uLL )
          v20 = (_QWORD *)*v20;
        *(_QWORD *)v39 = v20;
        *(_QWORD *)&v39[2] = v24;
        v44 = *(__m128i *)v39;
        if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v44, &v47, 0) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9D,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
            (const char *)0x87C5243ALL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
          return 2277844026LL;
        }
        v11 = 1;
        v25 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA0,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
            (const char *)(unsigned int)v25);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
          return v26;
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v11 && v12 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::SoftLandingActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v9);
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCB,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
    (const char *)0x87C52402LL);
  return 2277843970LL;
}
