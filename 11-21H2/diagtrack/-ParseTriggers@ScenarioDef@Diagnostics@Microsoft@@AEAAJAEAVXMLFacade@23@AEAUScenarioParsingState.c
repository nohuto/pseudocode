/*
 * XREFs of ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800AAA6C
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800CE330 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18005FD14 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A954C (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800ABB6C (--$_Emplace_reallocate@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseTriggers(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r14d
  unsigned int Element; // edi
  _QWORD *v7; // rdx
  int v8; // edi
  __int64 v9; // r8
  _QWORD *v10; // rax
  int v11; // eax
  unsigned int v12; // edi
  _QWORD *v13; // rdx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // edi
  std::_Ref_count_base *v18[2]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+40h] [rbp-B8h] BYREF
  __m128i v20; // [rsp+50h] [rbp-A8h] BYREF
  const WCHAR *v21; // [rsp+60h] [rbp-98h]
  __int64 v22; // [rsp+68h] [rbp-90h]
  __m128i v23; // [rsp+70h] [rbp-88h]
  _QWORD v24[2]; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-68h]
  unsigned __int64 v26; // [rsp+98h] [rbp-60h]
  _WORD v27[8]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-48h]
  __int64 v29; // [rsp+B8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    return 0LL;
  v5 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v25 = 0LL;
    v26 = 7LL;
    LOWORD(v24[0]) = 0;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v24);
    v7 = v24;
    if ( v26 >= 8 )
      v7 = (_QWORD *)v24[0];
    v8 = v25;
    v19 = *(_OWORD *)&off_180333D98;
    v9 = 7LL;
    if ( v25 < 7 )
      v9 = v25;
    if ( (unsigned int)_o__wcsnicmp(L"trigger", v7, v9) || DWORD2(v19) != v8 )
    {
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3EB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52407LL,
          (int)v18[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
        return 2277843975LL;
      }
      v15 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3EE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v15,
          (int)v18[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
        return v16;
      }
    }
    else
    {
      v28 = 0LL;
      v29 = 7LL;
      v27[0] = 0;
      v21 = &LocaleName;
      v22 = 0LL;
      v19 = *(_OWORD *)&off_180333F58;
      v20 = (__m128i)(unsigned __int64)&LocaleName;
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v20, &v19, v27) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C0,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52405LL,
          (int)v18[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
        return 2277843973LL;
      }
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2) == -2147024270 )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
        goto LABEL_46;
      }
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v24);
      v10 = v24;
      if ( v26 >= 8 )
        v10 = (_QWORD *)v24[0];
      v23.m128i_i64[0] = (__int64)v10;
      v23.m128i_i64[1] = v25;
      v20 = v23;
      Microsoft::Diagnostics::ITriggerDef::Create(v18, &v20);
      if ( !v18[0] )
      {
        if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 8LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_1803FB270,
            byte_1803A7D7D);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D6,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52406LL,
          (int)v18[0]);
        if ( v18[1] )
          std::_Ref_count_base::_Decref(v18[1]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
        return 2277843974LL;
      }
      std::wstring::operator=((__int64)v18[0] + 16, (__int64)v27);
      v11 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v18[0] + 32LL))(
              v18[0],
              a2,
              a3);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3DA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v11,
          (int)v18[0]);
        if ( v18[1] )
          goto LABEL_39;
        goto LABEL_40;
      }
      v13 = (_QWORD *)*((_QWORD *)a3 + 35);
      if ( v13 == *((_QWORD **)a3 + 36) )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>(
          (char *)a3 + 272,
          v13,
          v18);
      }
      else
      {
        *v13 = 0LL;
        v13[1] = 0LL;
        *v13 = v18[0];
        v13[1] = v18[1];
        *(_OWORD *)v18 = 0LL;
        *((_QWORD *)a3 + 35) += 16LL;
      }
      v14 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v12 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v14,
          (int)v18[0]);
        if ( v18[1] )
LABEL_39:
          std::_Ref_count_base::_Decref(v18[1]);
LABEL_40:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
        return v12;
      }
      ++v5;
      if ( v18[1] )
        std::_Ref_count_base::_Decref(v18[1]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
LABEL_46:
    if ( v5 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3FC,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52402LL,
        (int)v18[0]);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      (const char *)Element,
      (int)v18[0]);
    return Element;
  }
}
