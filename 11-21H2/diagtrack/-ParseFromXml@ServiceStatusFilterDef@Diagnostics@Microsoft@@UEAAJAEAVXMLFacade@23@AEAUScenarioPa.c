/*
 * XREFs of ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180248DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D099C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015D3DC (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802487E0 (--$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ParseFromXml(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int16 v12; // ax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  int v15; // r12d
  int v16; // r13d
  unsigned int Element; // r14d
  _QWORD *v18; // rax
  int v19; // eax
  unsigned int v20; // r14d
  int v22; // eax
  unsigned int v23; // r14d
  _QWORD *v24; // rax
  int InnerText; // eax
  unsigned int v26; // r14d
  int v27; // eax
  unsigned int v28; // r14d
  _QWORD *v29; // rax
  int v30; // eax
  unsigned int v31; // r14d
  int v32; // eax
  unsigned int v33; // r14d
  int v34; // eax
  unsigned int v35; // r14d
  int v36; // [rsp+20h] [rbp-F8h]
  _QWORD *v37; // [rsp+28h] [rbp-F0h] BYREF
  __m128i v38; // [rsp+30h] [rbp-E8h]
  __m128i v39; // [rsp+40h] [rbp-D8h] BYREF
  __m128i v40; // [rsp+50h] [rbp-C8h] BYREF
  __m128i v41; // [rsp+60h] [rbp-B8h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v42; // [rsp+70h] [rbp-A8h]
  __m128i v43; // [rsp+80h] [rbp-98h]
  _QWORD v44[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v46; // [rsp+A8h] [rbp-70h]
  wchar_t v47[8]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-58h]
  __int64 v49; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v42 = a3;
  v6 = *((unsigned __int16 *)this + 8);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 != 1 )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x3A1,
                  (int)"onecore\\Base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                  a4);
              v12 = 11;
            }
            else
            {
              v12 = 10;
            }
          }
          else
          {
            v12 = 9;
          }
        }
        else
        {
          v12 = 8;
        }
      }
      else
      {
        v12 = 7;
      }
    }
    else
    {
      v12 = 6;
    }
  }
  else
  {
    v12 = 5;
  }
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v37, (_QWORD *)a3 + 14, v12);
  v13 = (_QWORD *)((char *)this + 24);
  v14 = *((_QWORD *)this + 5);
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v13 = (_QWORD *)*v13;
  v38.m128i_i64[0] = (__int64)v13;
  v38.m128i_i64[1] = v14;
  v41 = v38;
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)&v37, &v41);
  v15 = 0;
  v36 = 0;
  v16 = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v45 = 0LL;
    v46 = 7LL;
    LOWORD(v44[0]) = 0;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v44);
    v18 = v44;
    if ( v46 >= 8 )
      v18 = (_QWORD *)v44[0];
    v38.m128i_i64[0] = (__int64)v18;
    v38.m128i_i64[1] = v45;
    v39 = v38;
    v40 = *(__m128i *)&off_180342480;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v40.m128i_i64, v39.m128i_i64) )
    {
      v24 = v44;
      if ( v46 >= 8 )
        v24 = (_QWORD *)v44[0];
      v43.m128i_i64[0] = (__int64)v24;
      v43.m128i_i64[1] = v45;
      v40 = v43;
      v39 = *(__m128i *)&off_180342460;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v39.m128i_i64, v40.m128i_i64) )
      {
        v48 = 0LL;
        v49 = 7LL;
        v47[0] = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v47);
        v26 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10F,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
          return v26;
        }
        *((_BYTE *)this + 88) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<long>(v47) > 0;
        v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x112,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v27);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
          return v28;
        }
        ++v36;
LABEL_44:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
        goto LABEL_49;
      }
      v29 = v44;
      if ( v46 >= 8 )
        v29 = (_QWORD *)v44[0];
      v41.m128i_i64[0] = (__int64)v29;
      v41.m128i_i64[1] = v45;
      v40 = v41;
      v39 = *(__m128i *)&off_180342470;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v39.m128i_i64, v40.m128i_i64) )
      {
        v48 = 0LL;
        v49 = 7LL;
        v47[0] = 0;
        v30 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v47);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x119,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v30);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
          return v31;
        }
        *((_BYTE *)this + 89) = (int)Microsoft::Diagnostics::Utils::String::ToUIntT<long>(v47) > 0;
        v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11C,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v32);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
          return v33;
        }
        ++v16;
        goto LABEL_44;
      }
      if ( *((_BYTE *)v42 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x124,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)0x87C52407LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
        return 2277843975LL;
      }
      v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x127,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)(unsigned int)v34);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
        return v35;
      }
    }
    else
    {
      v19 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 7);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x107,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
        return v20;
      }
      v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x108,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
        return v23;
      }
      ++v15;
    }
LABEL_49:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v15 == 1 && v36 == 1 && v16 == 1 )
    {
      if ( !*((_BYTE *)this + 88) && *((_BYTE *)this + 89) )
        *((_BYTE *)this + 89) = 0;
      (*(void (__fastcall **)(Microsoft::Diagnostics::ServiceStatusFilterDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v37);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)0x87C52402LL);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
      (const char *)Element);
    return Element;
  }
}
