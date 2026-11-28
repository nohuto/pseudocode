/*
 * XREFs of ?ParseFromXml@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D3EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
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
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015D3DC (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::ParseFromXml(
        Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r15d
  int v10; // r12d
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
  _QWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // ebx
  __int16 v30[8]; // [rsp+20h] [rbp-F8h] BYREF
  __m128i v31; // [rsp+30h] [rbp-E8h] BYREF
  __m128i v32; // [rsp+40h] [rbp-D8h]
  __m128i v33; // [rsp+50h] [rbp-C8h] BYREF
  __m128i v34; // [rsp+60h] [rbp-B8h] BYREF
  __m128i v35; // [rsp+70h] [rbp-A8h]
  __m128i v36; // [rsp+80h] [rbp-98h]
  _QWORD v37[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v39; // [rsp+A8h] [rbp-70h]
  _QWORD v40[2]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-58h]
  unsigned __int64 v42; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v30,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v30, (_QWORD *)a3 + 14, v30[0]);
  v7 = (_QWORD *)((char *)this + 88);
  v8 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v7 = (_QWORD *)*v7;
  v32.m128i_i64[0] = (__int64)v7;
  v32.m128i_i64[1] = v8;
  v33 = v32;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)v30, &v33);
  v9 = 0;
  v10 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x105,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
        (const char *)(unsigned int)v28);
      return v29;
    }
  }
  else
  {
    while ( !(unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) )
    {
      v38 = 0LL;
      v39 = 7LL;
      LOWORD(v37[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v37);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE2,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        return v12;
      }
      v14 = v37;
      if ( v39 >= 8 )
        v14 = (_QWORD *)v37[0];
      v32.m128i_i64[0] = (__int64)v14;
      v32.m128i_i64[1] = v38;
      v34 = v32;
      v31 = *(__m128i *)&off_180349C00;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v31.m128i_i64, v34.m128i_i64) )
      {
        v20 = v37;
        if ( v39 >= 8 )
          v20 = (_QWORD *)v37[0];
        v36.m128i_i64[0] = (__int64)v20;
        v36.m128i_i64[1] = v38;
        v31 = v36;
        v34 = *(__m128i *)&off_180349BF0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v34.m128i_i64, v31.m128i_i64) )
        {
          if ( *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xFC,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
              (const char *)0x87C52407LL);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
            return 2277843975LL;
          }
          v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xFF,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
              (const char *)(unsigned int)v26);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
            return v27;
          }
        }
        else
        {
          v41 = 0LL;
          v42 = 7LL;
          LOWORD(v40[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
          v22 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF0,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
              (const char *)(unsigned int)InnerText);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
            return v22;
          }
          v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF2,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
              (const char *)(unsigned int)v23);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
            return v24;
          }
          v25 = v40;
          if ( v42 >= 8 )
            v25 = (_QWORD *)v40[0];
          v33.m128i_i64[0] = (__int64)v25;
          v33.m128i_i64[1] = v41;
          v31 = v33;
          Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v31, (CLSID *)this + 10, 0);
          ++v10;
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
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
            (void *)0xE6,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
            (const char *)(unsigned int)v15);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v17;
        }
        v35.m128i_i64[0] = (__int64)L" \n\r\t";
        v35.m128i_i64[1] = 4LL;
        v31 = v35;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 16, &v31, v16);
        v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE9,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v19;
        }
        ++v9;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
    }
    if ( v9 == 1 && v10 == 1 )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v30);
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10B,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
    (const char *)0x87C52402LL);
  return 2277843970LL;
}
