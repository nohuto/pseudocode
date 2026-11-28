/*
 * XREFs of ?ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x180099FE8
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180099520 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180251DA0 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAEE_N@Z @ 0x18014CE5C (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StateDef::ConvertStringToStateOrdinal(__m128i *a1, _BYTE *a2)
{
  __m128i v2; // xmm2
  __int64 v3; // r8
  unsigned __int64 v6; // xmm0_8
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // xmm0_8
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // xmm0_8
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int64 v16; // xmm0_8
  _QWORD *v17; // rax
  int v18; // ebx
  int v19; // [rsp+20h] [rbp-58h]
  __m128i v20; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v21[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = *a1;
  v3 = 6LL;
  *a2 = -1;
  v6 = _mm_srli_si128(v2, 8).m128i_u64[0];
  v20 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameStart;
  if ( v6 <= 6 )
    v3 = v6;
  if ( !(unsigned int)_o__wcsnicmp(v2.m128i_i64[0], Microsoft::Diagnostics::StateDef::k_reservedStateNameStart, v3)
    && (_DWORD)v6 == v20.m128i_i32[2] )
  {
    *a2 = -6;
    return 0LL;
  }
  v7 = 9LL;
  v8 = a1->m128i_i64[0];
  v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v20 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete;
  if ( v9 <= 9 )
    v7 = v9;
  if ( !(unsigned int)_o__wcsnicmp(v8, Microsoft::Diagnostics::StateDef::k_reservedStateNameComplete, v7)
    && (_DWORD)v9 == v20.m128i_i32[2] )
  {
    *a2 = -3;
    return 0LL;
  }
  v11 = 7LL;
  v12 = a1->m128i_i64[0];
  v13 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v20 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel;
  if ( v13 <= 7 )
    v11 = v13;
  if ( !(unsigned int)_o__wcsnicmp(v12, Microsoft::Diagnostics::StateDef::k_reservedStateNameCancel, v11)
    && (_DWORD)v13 == v20.m128i_i32[2] )
  {
    *a2 = -5;
    return 0LL;
  }
  v14 = 5LL;
  v15 = a1->m128i_i64[0];
  v16 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v20 = *(__m128i *)&Microsoft::Diagnostics::StateDef::k_reservedStateNameFail;
  if ( v16 <= 5 )
    v14 = v16;
  if ( !(unsigned int)_o__wcsnicmp(v15, Microsoft::Diagnostics::StateDef::k_reservedStateNameFail, v14)
    && (_DWORD)v16 == v20.m128i_i32[2] )
  {
    *a2 = -4;
    return 0LL;
  }
  v20 = *a1;
  v17 = std::wstring::wstring(v21, &v20);
  v18 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(v17, a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  if ( v18 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\State.h",
    (const char *)(unsigned int)v18,
    v19);
  return (unsigned int)v18;
}
