/*
 * XREFs of ?ParseActionDestination@ScenarioDef@Diagnostics@Microsoft@@CA?AVActionDestination@23@AEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180081598
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18007FA88 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024AC78 (-ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180081034 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall Microsoft::Diagnostics::ScenarioDef::ParseActionDestination(_BYTE *a1, __int64 a2, __int64 a3)
{
  __m128i v6; // [rsp+20h] [rbp-60h] BYREF
  __int128 v7; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v9[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6.m128i_i64[0] = (__int64)&LocaleName;
  v6.m128i_i64[1] = 0LL;
  v7 = *(_OWORD *)&off_180372E88;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v6, &v7, (__int64)v9) == 1 )
    goto LABEL_9;
  v7 = *(_OWORD *)&off_180381C90;
  v6 = *(__m128i *)std::wstring::operator std::wstring_view(v9, v8);
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v6, &v7) )
    goto LABEL_9;
  v7 = *(_OWORD *)&off_180381CA0;
  v6 = *(__m128i *)std::wstring::operator std::wstring_view(v9, v8);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v6, &v7) )
  {
    v7 = *(_OWORD *)&off_180381EE0;
    v6 = *(__m128i *)std::wstring::operator std::wstring_view(v9, v8);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v6, &v7) )
    {
      *a1 = 2;
      goto LABEL_10;
    }
    if ( *(_BYTE *)(a3 + 152) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x78E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C5240BLL,
        v6.m128i_i32[0]);
LABEL_9:
    *a1 = 0;
    goto LABEL_10;
  }
  *a1 = 1;
LABEL_10:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  return a1;
}
