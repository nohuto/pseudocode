/*
 * XREFs of ?ParseFromXml@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180314320
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180043130 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007E650 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180081848 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18009A718 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18009C744 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009EDA4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800A1BA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A2B80 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801128F4 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18013E0F0 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA?AW4__MIDL_ISnapshotManager_0001@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180311FB4 (--$ToIntT@W4__MIDL_ISnapshotManager_0001@@@String@Utils@Diagnostics@Microsoft@@SA-AW4__MIDL_ISna.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::ParseFromXml(
        Microsoft::Diagnostics::StopSnapshotActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioParsingState *v4; // r14
  int v7; // r12d
  int v8; // r13d
  int v9; // r15d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v12; // edi
  int InnerText; // eax
  int v15; // r8d
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  int v20; // r8d
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // edi
  int v30; // eax
  unsigned int v31; // ebx
  int v32[2]; // [rsp+20h] [rbp-118h] BYREF
  __m128i v33; // [rsp+30h] [rbp-108h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v34; // [rsp+40h] [rbp-F8h]
  _QWORD *v35; // [rsp+48h] [rbp-F0h] BYREF
  __int128 v36; // [rsp+50h] [rbp-E8h] BYREF
  __m128i v37; // [rsp+60h] [rbp-D8h] BYREF
  __m128i v38; // [rsp+70h] [rbp-C8h]
  __int64 v39; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-98h] BYREF
  _QWORD v42[4]; // [rsp+B0h] [rbp-88h] BYREF
  _QWORD v43[4]; // [rsp+D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v4 = a3;
  v34 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)v32,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v35, (__int64)v4 + 112, v32[0]);
  v37 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 11, &v33);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)&v35, &v37);
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v31 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v30);
      return v31;
    }
    goto LABEL_39;
  }
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v42[0] = 0LL;
    v42[2] = 0LL;
    v42[3] = 7LL;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v42);
    v12 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
      return v12;
    }
    v36 = *(_OWORD *)std::wstring::operator std::wstring_view(v42, &v39);
    v33 = *(__m128i *)&off_18038A630;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v33.m128i_i64, (__int64 *)&v36) )
    {
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 16);
      v16 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB7,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)(unsigned int)InnerText);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
        return v16;
      }
      v38.m128i_i64[0] = (__int64)L" \n\r\t";
      v38.m128i_i64[1] = 4LL;
      v33 = v38;
      Microsoft::Diagnostics::Utils::String::Trim((void **)this + 16, &v33, v15);
      v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBA,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
        return v18;
      }
      ++v7;
LABEL_17:
      v4 = v34;
      goto LABEL_28;
    }
    v33 = *(__m128i *)std::wstring::operator std::wstring_view(v42, &v40);
    v36 = *(_OWORD *)&off_18038A650;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v36, v33.m128i_i64) )
    {
      v19 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 20);
      v21 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBF,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
        return v21;
      }
      v37.m128i_i64[0] = (__int64)L" \n\r\t";
      v37.m128i_i64[1] = 4LL;
      v33 = v37;
      Microsoft::Diagnostics::Utils::String::Trim((void **)this + 20, &v33, v20);
      v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC2,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
        return v23;
      }
      ++v8;
      goto LABEL_17;
    }
    v33 = *(__m128i *)std::wstring::operator std::wstring_view(v42, &v41);
    v36 = *(_OWORD *)&off_18038A640;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v36, v33.m128i_i64) )
    {
      if ( *((_BYTE *)v4 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD3,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)0x87C52407LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
        return 2277843975LL;
      }
      v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD6,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)(unsigned int)v28);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
        return v29;
      }
    }
    else
    {
      v43[0] = 0LL;
      v43[2] = 0LL;
      v43[3] = 7LL;
      v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v43);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC8,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)(unsigned int)v24);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
        return v25;
      }
      v32[0] = Microsoft::Diagnostics::Utils::String::ToIntT<enum __MIDL_ISnapshotManager_0001>((const wchar_t *)v43);
      LOBYTE(v32[1]) = 1;
      *((_QWORD *)this + 24) = *(_QWORD *)v32;
      v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCC,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
        return v27;
      }
      ++v9;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    }
LABEL_28:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
  }
  if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
      (const char *)Element);
    return Element;
  }
  if ( v7 + v8 != 1 )
  {
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
      (const char *)0x87C52402LL);
    return 2277843970LL;
  }
  if ( v9 == 1 && *((_BYTE *)this + 196) )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::StopSnapshotActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
      this,
      0LL);
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v35);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE9,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
      (const char *)0x87C52402LL);
    return 2277843970LL;
  }
}
