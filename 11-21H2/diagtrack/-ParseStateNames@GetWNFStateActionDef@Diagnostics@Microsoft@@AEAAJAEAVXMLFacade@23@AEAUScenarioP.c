/*
 * XREFs of ?ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@AEAK@Z @ 0x1802E0900
 * Callers:
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802E0230 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800599AC (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseStateNames(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        unsigned int *a4)
{
  unsigned int Element; // ebx
  const char *v9; // r9
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  _QWORD *v13; // rax
  int InnerText; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  __int128 v20; // [rsp+30h] [rbp-A8h]
  __int128 v21; // [rsp+40h] [rbp-98h] BYREF
  __int128 v22; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v24; // [rsp+70h] [rbp-68h]
  unsigned __int64 v25; // [rsp+78h] [rbp-60h]
  _QWORD v26[4]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v24 = 0LL;
      v25 = 7LL;
      LOWORD(v23[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v23);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22C,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
        return v11;
      }
      v13 = v23;
      if ( v25 >= 8 )
        v13 = (_QWORD *)v23[0];
      *(_QWORD *)&v20 = v13;
      *((_QWORD *)&v20 + 1) = v24;
      v21 = v20;
      v22 = *(_OWORD *)&off_180349E40;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v22, (__int64 *)&v21) )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x244,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)0x87C52407LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return 2277843975LL;
        }
        v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x247,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return v19;
        }
      }
      else
      {
        v26[2] = 0LL;
        v26[3] = 7LL;
        LOWORD(v26[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v26);
        v15 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x235,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)InnerText);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return v15;
        }
        if ( *a4 < 2 )
          *((_DWORD *)this + *a4 + 40) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v26);
        v16 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23C,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return v17;
        }
        ++*a4;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x24F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v9);
  }
  return result;
}
