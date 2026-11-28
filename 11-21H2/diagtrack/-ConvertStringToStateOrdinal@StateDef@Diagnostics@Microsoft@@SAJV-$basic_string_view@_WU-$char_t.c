/*
 * XREFs of ?ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x1800CD79C
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800CCC70 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D0A10 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAEE_N@Z @ 0x18015CF94 (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StateDef::ConvertStringToStateOrdinal(__m128i *a1, _BYTE *a2)
{
  __m128i v2; // xmm2
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // r8
  _QWORD *v17; // rax
  int v18; // ebx
  int v19[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v20[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *a1;
  *a2 = -1;
  v5 = _mm_srli_si128(v2, 8).m128i_u64[0];
  v6 = v5;
  *(_OWORD *)v19 = *(_OWORD *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameStart;
  if ( v5 > 6 )
    v6 = 6LL;
  if ( !(unsigned int)_o__wcsnicmp(v2.m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameStart, v6)
    && (_DWORD)v5 == v19[2] )
  {
    *a2 = -6;
    return 0LL;
  }
  v7 = a1->m128i_i64[0];
  v8 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v9 = v8;
  *(_OWORD *)v19 = *(_OWORD *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete;
  if ( v8 > 9 )
    v9 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(v7, Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete, v9)
    && (_DWORD)v8 == v19[2] )
  {
    *a2 = -3;
    return 0LL;
  }
  v11 = a1->m128i_i64[0];
  v12 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v13 = v12;
  *(_OWORD *)v19 = *(_OWORD *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel;
  if ( v12 > 7 )
    v13 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(v11, Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel, v13)
    && (_DWORD)v12 == v19[2] )
  {
    *a2 = -5;
    return 0LL;
  }
  v14 = a1->m128i_i64[0];
  v15 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v16 = v15;
  *(_OWORD *)v19 = *(_OWORD *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameFail;
  if ( v15 > 5 )
    v16 = 5LL;
  if ( !(unsigned int)_o__wcsnicmp(v14, Microsoft::Diagnostics::StateDef::k_reservedStateNameFail, v16)
    && (_DWORD)v15 == v19[2] )
  {
    *a2 = -4;
    return 0LL;
  }
  *(__m128i *)v19 = *a1;
  v17 = std::wstring::wstring(v20, (__m128i *)v19);
  v18 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(v17, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  if ( v18 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\State.h",
    (const char *)(unsigned int)v18,
    v19[0]);
  return (unsigned int)v18;
}
