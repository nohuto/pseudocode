/*
 * XREFs of ?ParseFromXml@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802DDBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002ACA0 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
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

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r15d
  int v10; // r12d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v13; // edi
  _QWORD *v15; // rax
  int v16; // eax
  int v17; // r8d
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  _QWORD *v21; // rax
  int InnerText; // eax
  int v23; // r8d
  unsigned int v24; // edi
  int v25; // eax
  unsigned int v26; // edi
  _QWORD *v27; // rax
  int v28; // eax
  unsigned int v29; // edi
  int v30; // eax
  unsigned int v31; // edi
  int v32; // eax
  unsigned int v33; // ebx
  __int16 v34[8]; // [rsp+20h] [rbp-E8h] BYREF
  __m128i v35; // [rsp+30h] [rbp-D8h] BYREF
  __m128i v36; // [rsp+40h] [rbp-C8h]
  __m128i v37; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v38; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v39; // [rsp+70h] [rbp-98h]
  __m128i v40; // [rsp+80h] [rbp-88h]
  __m128i v41; // [rsp+90h] [rbp-78h]
  _QWORD v42[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v44; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v34,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v34, (_QWORD *)a3 + 14, v34[0]);
  v7 = (_QWORD *)((char *)this + 88);
  v8 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v7 = (_QWORD *)*v7;
  v36.m128i_i64[0] = (__int64)v7;
  v36.m128i_i64[1] = v8;
  v38 = v36;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)v34, &v38);
  v9 = 0;
  v10 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v33 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v32);
      return v33;
    }
  }
  else
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v43 = 0LL;
      v44 = 7LL;
      LOWORD(v42[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v42);
      v13 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x103,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
        return v13;
      }
      v15 = v42;
      if ( v44 >= 8 )
        v15 = (_QWORD *)v42[0];
      v36.m128i_i64[0] = (__int64)v15;
      v36.m128i_i64[1] = v43;
      v37 = v36;
      v35 = *(__m128i *)&off_180349DE0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v35.m128i_i64, v37.m128i_i64) )
      {
        v21 = v42;
        if ( v44 >= 8 )
          v21 = (_QWORD *)v42[0];
        v40.m128i_i64[0] = (__int64)v21;
        v40.m128i_i64[1] = v43;
        v35 = v40;
        v37 = *(__m128i *)&off_180349DF0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v37.m128i_i64, v35.m128i_i64) )
        {
          v27 = v42;
          if ( v44 >= 8 )
            v27 = (_QWORD *)v42[0];
          v38.m128i_i64[0] = (__int64)v27;
          v38.m128i_i64[1] = v43;
          v35 = v38;
          v37 = *(__m128i *)&off_180349DD0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v37.m128i_i64, v35.m128i_i64) )
          {
            if ( *((_BYTE *)a3 + 152) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x121,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)0x87C52407LL);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
              return 2277843975LL;
            }
            v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x124,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v30);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
              return v31;
            }
          }
          else
          {
            v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x11B,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v28);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
              return v29;
            }
          }
        }
        else
        {
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 20);
          v24 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10E,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)InnerText);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
            return v24;
          }
          v41.m128i_i64[0] = (__int64)L" \n\r\t";
          v41.m128i_i64[1] = 4LL;
          v35 = v41;
          Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 20, &v35, v23);
          Microsoft::Diagnostics::Utils::String::ToLowercase((unsigned __int16 *)this + 80);
          v25 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x111,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)v25);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
            return v26;
          }
          ++v10;
        }
      }
      else
      {
        v16 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 16);
        v18 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x107,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
          return v18;
        }
        v39.m128i_i64[0] = (__int64)L" \n\r\t";
        v39.m128i_i64[1] = 4LL;
        v35 = v39;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 16, &v35, v17);
        v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x109,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)v19);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
          return v20;
        }
        ++v9;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x128,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v10 || v9 )
      goto LABEL_42;
  }
  *((_BYTE *)this + 193) = 1;
LABEL_42:
  if ( (unsigned int)(v10 + v9) <= 1 )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::GetMemoryInfoActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
      this,
      0LL);
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v34);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x138,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
      (const char *)0x87C52402LL);
    return 2277843970LL;
  }
}
