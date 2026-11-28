/*
 * XREFs of ?ParseActionDestination@ScenarioDef@Diagnostics@Microsoft@@CA?AVActionDestination@23@AEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A8D9C
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1800A780C (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180240C80 (-ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall Microsoft::Diagnostics::ScenarioDef::ParseActionDestination(_BYTE *a1, __int64 a2, __int64 a3)
{
  const WCHAR *v5; // rax
  const WCHAR *v6; // rax
  const WCHAR *v7; // rax
  const WCHAR *v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h]
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h]
  unsigned __int64 v14; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v13 = 0LL;
  v14 = 7LL;
  LOWORD(v12[0]) = 0;
  v9 = &LocaleName;
  v10 = 0LL;
  v11 = *(_OWORD *)&off_180334150;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v9, &v11, v12) == 1 )
    goto LABEL_15;
  v5 = (const WCHAR *)v12;
  if ( v14 >= 8 )
    v5 = (const WCHAR *)v12[0];
  v9 = v5;
  v10 = v13;
  v11 = *(_OWORD *)&off_180342010;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v9, &v11) )
    goto LABEL_15;
  v6 = (const WCHAR *)v12;
  if ( v14 >= 8 )
    v6 = (const WCHAR *)v12[0];
  v9 = v6;
  v10 = v13;
  v11 = *(_OWORD *)&off_180342020;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v9, &v11) )
  {
    v7 = (const WCHAR *)v12;
    if ( v14 >= 8 )
      v7 = (const WCHAR *)v12[0];
    v9 = v7;
    v10 = v13;
    v11 = *(_OWORD *)&off_180342180;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v9, &v11) )
    {
      *a1 = 2;
      goto LABEL_16;
    }
    if ( *(_BYTE *)(a3 + 152) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6D6,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C5240BLL,
        (int)v9);
LABEL_15:
    *a1 = 0;
    goto LABEL_16;
  }
  *a1 = 1;
LABEL_16:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  return a1;
}
