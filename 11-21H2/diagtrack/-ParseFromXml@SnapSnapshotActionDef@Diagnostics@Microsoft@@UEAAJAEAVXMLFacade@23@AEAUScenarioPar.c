/*
 * XREFs of ?ParseFromXml@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802D60F0
 * Callers:
 *     <none>
 * Callees:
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
 *     ??$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA?AW4__MIDL_ISnapshotManager_0001@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802D4884 (--$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA-AW4__MIDL_ISna.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapSnapshotActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // r12d
  int v10; // r15d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v13; // edi
  _QWORD *v15; // rax
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // edi
  _QWORD *v20; // rax
  int InnerText; // eax
  int v22; // r8d
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // ebx
  int v30[4]; // [rsp+20h] [rbp-F8h] BYREF
  _QWORD *v31[2]; // [rsp+30h] [rbp-E8h] BYREF
  __m128i v32; // [rsp+40h] [rbp-D8h] BYREF
  __m128i v33; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v34; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v35; // [rsp+70h] [rbp-A8h]
  __m128i v36; // [rsp+80h] [rbp-98h]
  _QWORD v37[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v39; // [rsp+A8h] [rbp-70h]
  _QWORD v40[4]; // [rsp+B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v30,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v31, (_QWORD *)a3 + 14, v30[0]);
  v7 = (_QWORD *)((char *)this + 88);
  v8 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)v30 = v7;
  *(_QWORD *)&v30[2] = v8;
  v33 = *(__m128i *)v30;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)v31, &v33);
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
        (void *)0xBA,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
        (const char *)(unsigned int)v28);
      return v29;
    }
    goto LABEL_38;
  }
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v38 = 0LL;
    v39 = 7LL;
    LOWORD(v37[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v37);
    v13 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x97,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
      return v13;
    }
    v15 = v37;
    if ( v39 >= 8 )
      v15 = (_QWORD *)v37[0];
    *(_QWORD *)&v35 = v15;
    *((_QWORD *)&v35 + 1) = v38;
    v34 = v35;
    v32 = *(__m128i *)&off_180349D10;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v32.m128i_i64, (__int64 *)&v34) )
    {
      v20 = v37;
      if ( v39 >= 8 )
        v20 = (_QWORD *)v37[0];
      v36.m128i_i64[0] = (__int64)v20;
      v36.m128i_i64[1] = v38;
      v32 = v36;
      v34 = *(_OWORD *)&off_180349D00;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v34, v32.m128i_i64) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAF,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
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
            (void *)0xB2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v27;
        }
      }
      else
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 16);
        v23 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v23;
        }
        v33.m128i_i64[0] = (__int64)L" \n\r\t";
        v33.m128i_i64[1] = 4LL;
        v32 = v33;
        Microsoft::Diagnostics::Utils::String::Trim((__int64 *)this + 16, &v32, v22);
        v24 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA8,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v25;
        }
        ++v10;
      }
    }
    else
    {
      v40[2] = 0LL;
      v40[3] = 7LL;
      LOWORD(v40[0]) = 0;
      v16 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v40);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9C,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        return v17;
      }
      v30[0] = Microsoft::Diagnostics::Utils::String::ToIntT<enum __MIDL_ISnapshotManager_0001>((const wchar_t *)v40);
      LOBYTE(v30[1]) = 1;
      *((_QWORD *)this + 20) = *(_QWORD *)v30;
      v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA0,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        return v19;
      }
      ++v9;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
  }
  if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
      (const char *)Element);
    return Element;
  }
  if ( v9 != 1 || !*((_BYTE *)this + 164) )
  {
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
      (const char *)0x87C52402LL);
    return 2277843970LL;
  }
  if ( v10 == 1 )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::SnapSnapshotActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
      this,
      0LL);
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v31[0]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC5,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
      (const char *)0x87C52402LL);
    return 2277843970LL;
  }
}
