/*
 * XREFs of ?ParseFromXml@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180245310
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800A0F4C (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A954C (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ParseTargetingInfo@DScriptConfigurationDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180245794 (-ParseTargetingInfo@DScriptConfigurationDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSce.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::ParseFromXml(
        Microsoft::Diagnostics::DScriptConfigurationDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v8; // edi
  _QWORD *v10; // rax
  int InnerText; // eax
  unsigned int v12; // edi
  _QWORD *v13; // rax
  int v14; // eax
  unsigned int v15; // edi
  _QWORD *v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // ebx
  __int128 v23; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+50h] [rbp-98h]
  __int128 v26; // [rsp+60h] [rbp-88h]
  __int128 v27; // [rsp+70h] [rbp-78h]
  _QWORD v28[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v29; // [rsp+90h] [rbp-58h]
  unsigned __int64 v30; // [rsp+98h] [rbp-50h]
  _QWORD v31[2]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-38h]
  unsigned __int64 v33; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
        (const char *)(unsigned int)v21);
      return v22;
    }
  }
  else
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v29 = 0LL;
      v30 = 7LL;
      LOWORD(v28[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v28);
      v8 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        return v8;
      }
      v10 = v28;
      if ( v30 >= 8 )
        v10 = (_QWORD *)v28[0];
      *(_QWORD *)&v25 = v10;
      *((_QWORD *)&v25 + 1) = v29;
      v24 = v25;
      v23 = *(_OWORD *)&off_1803422D0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v23, (__int64 *)&v24) )
      {
        v16 = v28;
        if ( v30 >= 8 )
          v16 = (_QWORD *)v28[0];
        *(_QWORD *)&v27 = v16;
        *((_QWORD *)&v27 + 1) = v29;
        v23 = v27;
        v24 = *(_OWORD *)&off_1803422C0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v24, (__int64 *)&v23) )
        {
          if ( *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4C,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)0x87C52407LL);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
            return 2277843975LL;
          }
          v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4F,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)v19);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
            return v20;
          }
        }
        else
        {
          v17 = Microsoft::Diagnostics::DScriptConfigurationDef::ParseTargetingInfo(this, a2, a3);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x46,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
              (const char *)(unsigned int)v17);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
            return v18;
          }
        }
      }
      else
      {
        v32 = 0LL;
        v33 = 7LL;
        LOWORD(v31[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v31);
        v12 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
          return v12;
        }
        v13 = v31;
        if ( v33 >= 8 )
          v13 = (_QWORD *)v31[0];
        *(_QWORD *)&v26 = v13;
        *((_QWORD *)&v26 + 1) = v32;
        v23 = v26;
        if ( (int)Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v23, (_QWORD *)this + 7) < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)0x87C52507LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
          return 2277844231LL;
        }
        v14 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x42,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
          return v15;
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
        (const char *)Element);
      return Element;
    }
  }
  if ( *((_QWORD *)this + 9) )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::DScriptConfigurationDef *, _QWORD))(*(_QWORD *)this + 16LL))(
      this,
      0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
      (const char *)0x87C5250DLL);
    return 2277844237LL;
  }
}
