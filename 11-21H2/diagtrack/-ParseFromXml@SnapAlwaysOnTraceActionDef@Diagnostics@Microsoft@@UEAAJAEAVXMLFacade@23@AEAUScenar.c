/*
 * XREFs of ?ParseFromXml@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180159830
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005872C (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800599AC (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800A3658 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D099C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015CB24 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  int v14; // eax
  unsigned int v15; // esi
  __int64 (__fastcall ***v17)(_QWORD); // rcx
  int v18[4]; // [rsp+20h] [rbp-108h] BYREF
  __m128i v19; // [rsp+30h] [rbp-F8h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-E8h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-D0h]
  unsigned __int64 v23; // [rsp+60h] [rbp-C8h]
  _QWORD v24[2]; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+78h] [rbp-B0h]
  unsigned __int64 v26; // [rsp+80h] [rbp-A8h]
  _QWORD v27[2]; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+98h] [rbp-90h]
  unsigned __int64 v29; // [rsp+A0h] [rbp-88h]
  _QWORD v30[4]; // [rsp+A8h] [rbp-80h] BYREF
  _QWORD v31[4]; // [rsp+C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)&v20,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v20, (_QWORD *)a3 + 14, (__int16)v20);
  v7 = (_QWORD *)((char *)this + 88);
  v8 = *((_QWORD *)this + 13);
  if ( *((_QWORD *)this + 14) >= 8uLL )
    v7 = (_QWORD *)*v7;
  *(_QWORD *)v18 = v7;
  *(_QWORD *)&v18[2] = v8;
  v19 = *(__m128i *)v18;
  v9 = v20;
  v10 = v20[3] + v20[4];
  *(_QWORD *)v18 = v20;
  *(_QWORD *)&v18[2] = v10;
  std::wstring::assign<std::wstring_view,0>(
    (void **)(*(_QWORD *)(v20[1] + 8 * ((v10 - 1) & (v20[2] - 1LL))) + 8LL),
    &v19);
  v28 = 0LL;
  v29 = 7LL;
  LOWORD(v27[0]) = 0;
  *(_QWORD *)v18 = &LocaleName;
  *(_QWORD *)&v18[2] = 0LL;
  v19 = *(__m128i *)&off_180336978;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v18,
                       &v19,
                       v27) != 1 )
  {
    v11 = v27;
    if ( v29 >= 8 )
      v11 = (_QWORD *)v27[0];
    *(_QWORD *)v18 = v11;
    *(_QWORD *)&v18[2] = v28;
    v19 = *(__m128i *)v18;
    *((_BYTE *)this + 136) = Microsoft::Diagnostics::Utils::String::ToBool(&v19);
  }
  v25 = 0LL;
  v26 = 7LL;
  LOWORD(v24[0]) = 0;
  *(_QWORD *)v18 = &LocaleName;
  *(_QWORD *)&v18[2] = 0LL;
  v19 = *(__m128i *)&off_180336998;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v18,
                       &v19,
                       v24) != 1 )
  {
    v12 = v24;
    if ( v26 >= 8 )
      v12 = (_QWORD *)v24[0];
    *(_QWORD *)v18 = v12;
    *(_QWORD *)&v18[2] = v25;
    v19 = *(__m128i *)v18;
    *((_BYTE *)this + 137) = Microsoft::Diagnostics::Utils::String::ToBool(&v19);
  }
  v31[2] = 0LL;
  v31[3] = 7LL;
  LOWORD(v31[0]) = 0;
  *(_QWORD *)v18 = &LocaleName;
  *(_QWORD *)&v18[2] = 0LL;
  v19 = *(__m128i *)&off_180336988;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v18,
                       &v19,
                       v31) != 1 )
    *((_QWORD *)this + 18) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v31);
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(v21[0]) = 0;
  *(_QWORD *)v18 = &LocaleName;
  *(_QWORD *)&v18[2] = 0LL;
  v19 = *(__m128i *)&off_1803369A8;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v18,
                       &v19,
                       v21) != 1 )
  {
    v13 = v21;
    if ( v23 >= 8 )
      v13 = (_QWORD *)v21[0];
    *(_QWORD *)v18 = v13;
    *(_QWORD *)&v18[2] = v22;
    v19 = *(__m128i *)v18;
    *((_BYTE *)this + 138) = Microsoft::Diagnostics::Utils::String::ToBool(&v19);
  }
  v30[2] = 0LL;
  v30[3] = 7LL;
  LOWORD(v30[0]) = 0;
  *(_QWORD *)v18 = &LocaleName;
  *(_QWORD *)&v18[2] = 0LL;
  v19 = *(__m128i *)&off_1803369B8;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v18,
                       &v19,
                       v30) != 1 )
    *((_DWORD *)this + 38) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v30);
  v14 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v17 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)a3 + 49);
    if ( v17 )
    {
      *((_QWORD *)this + 16) = (**v17)(v17);
      (*(void (__fastcall **)(Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v9);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x151,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
        (const char *)0x87C52439LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
      return 2277844025LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    return v15;
  }
}
