/*
 * XREFs of ?ConvertStringToRegistryType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1801482B4
 * Callers:
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D4B60 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E2B00 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToRegistryType(__m128i *a1, _DWORD *a2)
{
  __m128i v2; // xmm1
  __int64 v3; // r8
  unsigned __int64 v6; // xmm0_8
  __int64 v7; // r14
  __int64 v8; // r8
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r8
  unsigned __int64 v11; // xmm0_8
  __int64 v12; // r8
  unsigned __int64 v13; // xmm0_8
  __int64 v14; // rbp
  __int64 v15; // r8
  unsigned __int64 v16; // xmm0_8
  __int64 v17; // r8
  unsigned __int64 v18; // xmm0_8
  unsigned __int64 v19; // xmm0_8
  unsigned __int64 v20; // xmm0_8
  __int64 v21; // r8
  unsigned __int64 v22; // xmm0_8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  v3 = 10LL;
  *a2 = 0;
  v6 = _mm_srli_si128(v2, 8).m128i_u64[0];
  if ( v6 < 0xA )
    v3 = v6;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_BINARY", v2.m128i_i64[0], v3) && (_DWORD)v6 == 10 )
  {
    *a2 = 3;
    return 0LL;
  }
  v7 = 9LL;
  v8 = 9LL;
  v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v9 < 9 )
    v8 = v9;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_DWORD", a1->m128i_i64[0], v8) && (_DWORD)v9 == 9 )
  {
    *a2 = 4;
    return 0LL;
  }
  v10 = 20LL;
  v11 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v11 < 0x14 )
    v10 = v11;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_DWORD_BIG_ENDIAN", a1->m128i_i64[0], v10) && (_DWORD)v11 == 20 )
  {
    *a2 = 5;
    return 0LL;
  }
  v12 = 13LL;
  v13 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v13 < 0xD )
    v12 = v13;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_EXPAND_SZ", a1->m128i_i64[0], v12) && (_DWORD)v13 == 13 )
  {
    *a2 = 2;
    return 0LL;
  }
  v14 = 8LL;
  v15 = 8LL;
  v16 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v16 < 8 )
    v15 = v16;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_LINK", a1->m128i_i64[0], v15) && (_DWORD)v16 == 8 )
  {
    *a2 = 6;
    return 0LL;
  }
  v17 = 12LL;
  v18 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v18 < 0xC )
    v17 = v18;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_MULTI_SZ", a1->m128i_i64[0], v17) && (_DWORD)v18 == 12 )
  {
    *a2 = 7;
    return 0LL;
  }
  v19 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v19 < 8 )
    v14 = v19;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_NONE", a1->m128i_i64[0], v14) && (_DWORD)v19 == 8 )
  {
    *a2 = 0;
    return 0LL;
  }
  v20 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v20 < 9 )
    v7 = v20;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_QWORD", a1->m128i_i64[0], v7) && (_DWORD)v20 == 9 )
  {
    *a2 = 11;
    return 0LL;
  }
  v21 = 6LL;
  v22 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v22 < 6 )
    v21 = v22;
  if ( !(unsigned int)_o__wcsnicmp(L"REG_SZ", a1->m128i_i64[0], v21) && (_DWORD)v22 == 6 )
  {
    *a2 = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13B,
    (int)"onecore\\Base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52433LL);
  return 2277844019LL;
}
