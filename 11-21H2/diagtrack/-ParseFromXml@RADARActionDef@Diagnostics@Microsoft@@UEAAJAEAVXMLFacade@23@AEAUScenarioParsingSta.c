/*
 * XREFs of ?ParseFromXml@RADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802E1E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005872C (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18005D394 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800A3658 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A954C (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D099C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015D3DC (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::RADARActionDef::ParseFromXml(
        Microsoft::Diagnostics::RADARActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r14d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v12; // edi
  _QWORD *v14; // rax
  int v15; // eax
  int v16; // r8d
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // edi
  _QWORD *v20; // rax
  int InnerText; // eax
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  int v25; // eax
  unsigned int v26; // edi
  int v27; // eax
  unsigned int v28; // ebx
  __int16 v29[8]; // [rsp+20h] [rbp-E8h] BYREF
  __m128i v30; // [rsp+30h] [rbp-D8h]
  __m128i v31; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v32; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v33; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v34; // [rsp+70h] [rbp-98h]
  _QWORD v35[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v36; // [rsp+90h] [rbp-78h]
  unsigned __int64 v37; // [rsp+98h] [rbp-70h]
  _QWORD v38[4]; // [rsp+A0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v29,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v29, (_QWORD *)a3 + 14, v29[0]);
  v7 = (_QWORD *)((char *)this + 88);
  v8 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v7 = (_QWORD *)*v7;
  v30.m128i_i64[0] = (__int64)v7;
  v30.m128i_i64[1] = v8;
  v32 = v30;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)v29, &v32);
  v9 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB9,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
        (const char *)(unsigned int)v27);
      return v28;
    }
  }
  else
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v36 = 0LL;
      v37 = 7LL;
      LOWORD(v35[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v35);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x95,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
        return v12;
      }
      v14 = v35;
      if ( v37 >= 8 )
        v14 = (_QWORD *)v35[0];
      v30.m128i_i64[0] = (__int64)v14;
      v30.m128i_i64[1] = v36;
      v33 = v30;
      v31 = *(__m128i *)&off_180349F00;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v31.m128i_i64, v33.m128i_i64) )
      {
        v20 = v35;
        if ( v37 >= 8 )
          v20 = (_QWORD *)v35[0];
        v32.m128i_i64[0] = (__int64)v20;
        v32.m128i_i64[1] = v36;
        v31 = v32;
        v33 = *(__m128i *)&off_180349F10;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v33.m128i_i64, v31.m128i_i64) )
        {
          if ( *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAE,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)0x87C52407LL);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
            return 2277843975LL;
          }
          v25 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB1,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)v25);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
            return v26;
          }
        }
        else
        {
          v38[2] = 0LL;
          v38[3] = 7LL;
          LOWORD(v38[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v38);
          v22 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA3,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)InnerText);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
            return v22;
          }
          *((_QWORD *)this + 20) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v38);
          *((_BYTE *)this + 168) = 1;
          v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA8,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)v23);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
            return v24;
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
        }
      }
      else
      {
        v15 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 16);
        v17 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x99,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
            (const char *)(unsigned int)v15);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
          return v17;
        }
        v34.m128i_i64[0] = (__int64)L" \n\r\t";
        v34.m128i_i64[1] = 4LL;
        v31 = v34;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 16, &v31, v16);
        v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9C,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
          return v19;
        }
        ++v9;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB5,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v9 == 1 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::RADARActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v29);
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBF,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
    (const char *)0x87C52402LL);
  return 2277843970LL;
}
