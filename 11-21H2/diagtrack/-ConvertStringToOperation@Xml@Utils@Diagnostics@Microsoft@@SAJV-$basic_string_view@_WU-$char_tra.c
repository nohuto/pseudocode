/*
 * XREFs of ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800D3418
 * Callers:
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D28F0 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D38D0 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D4B60 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D6550 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180247A20 (-ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(__m128i *a1, _QWORD *a2)
{
  __m128i v2; // xmm2
  __int64 v5; // rcx
  unsigned __int64 v6; // xmm0_8
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // xmm0_8
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int64 v24; // xmm0_8
  __int64 v25; // r8
  __int64 v26; // rcx
  unsigned __int64 v27; // xmm0_8
  __int64 v28; // r8
  __int64 v29; // rcx
  unsigned __int64 v30; // xmm0_8
  __int64 v31; // r8
  __int64 v32; // rcx
  unsigned __int64 v33; // xmm0_8
  __int64 v34; // r8
  __int64 v35; // rcx
  unsigned __int64 v36; // xmm0_8
  __int64 v37; // r8
  int v39; // eax
  __int64 v40; // rcx
  unsigned __int64 v41; // xmm0_8
  __int64 v42; // r8
  __m128i v43; // xmm1
  __int128 v44; // [rsp+20h] [rbp-20h] BYREF
  __m128i v45; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v47; // [rsp+70h] [rbp+30h]

  v2 = *a1;
  v5 = a1->m128i_i64[0];
  v6 = _mm_srli_si128(v2, 8).m128i_u64[0];
  v7 = v6;
  v44 = *(_OWORD *)&off_180334DA0;
  if ( v6 > 5 )
    v7 = 5LL;
  if ( !(unsigned int)_o__wcsnicmp(v5, L"equal", v7) && (_DWORD)v6 == DWORD2(v44) )
  {
    HIDWORD(v47) = 0;
    goto LABEL_47;
  }
  v8 = a1->m128i_i64[0];
  v9 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v10 = v9;
  v44 = *(_OWORD *)&off_180334DE0;
  if ( v9 > 8 )
    v10 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(v8, L"notequal", v10) && (_DWORD)v9 == DWORD2(v44) )
  {
    HIDWORD(v47) = 1;
    goto LABEL_47;
  }
  v11 = a1->m128i_i64[0];
  v12 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v13 = v12;
  v44 = *(_OWORD *)&off_180334DB0;
  if ( v12 > 0xB )
    v13 = 11LL;
  if ( !(unsigned int)_o__wcsnicmp(v11, L"greaterthan", v13) && (_DWORD)v12 == DWORD2(v44) )
  {
    HIDWORD(v47) = 2;
    goto LABEL_47;
  }
  v14 = a1->m128i_i64[0];
  v15 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v16 = v15;
  v44 = *(_OWORD *)&off_180334DD0;
  if ( v15 > 8 )
    v16 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(v14, L"lessthan", v16) && (_DWORD)v15 == DWORD2(v44) )
  {
    HIDWORD(v47) = 3;
    goto LABEL_47;
  }
  v17 = a1->m128i_i64[0];
  v18 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v19 = v18;
  v44 = *(_OWORD *)&off_180334DC0;
  if ( v18 > 0x10 )
    v19 = 16LL;
  if ( !(unsigned int)_o__wcsnicmp(v17, L"greaterthanequal", v19) && (_DWORD)v18 == DWORD2(v44) )
  {
    v39 = 4;
    goto LABEL_49;
  }
  v20 = a1->m128i_i64[0];
  v21 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v22 = v21;
  v44 = *(_OWORD *)&off_180334DF0;
  if ( v21 > 0xD )
    v22 = 13LL;
  if ( !(unsigned int)_o__wcsnicmp(v20, L"lessthanequal", v22) && (_DWORD)v21 == DWORD2(v44) )
  {
    HIDWORD(v47) = 5;
    goto LABEL_47;
  }
  v23 = a1->m128i_i64[0];
  v24 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v25 = v24;
  v44 = *(_OWORD *)&off_180334F10;
  if ( v24 > 5 )
    v25 = 5LL;
  if ( !(unsigned int)_o__wcsnicmp(v23, L"regex", v25) && (_DWORD)v24 == DWORD2(v44) )
  {
    v39 = 6;
    goto LABEL_49;
  }
  v26 = a1->m128i_i64[0];
  v27 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v28 = v27;
  v44 = *(_OWORD *)&off_180334F20;
  if ( v27 > 8 )
    v28 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(v26, L"notregex", v28) && (_DWORD)v27 == DWORD2(v44) )
  {
    v39 = 7;
LABEL_49:
    HIDWORD(v47) = v39;
    goto LABEL_47;
  }
  v29 = a1->m128i_i64[0];
  v30 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v31 = v30;
  v44 = *(_OWORD *)&off_180334FD0;
  if ( v30 > 4 )
    v31 = 4LL;
  if ( !(unsigned int)_o__wcsnicmp(v29, L"like", v31) && (_DWORD)v30 == DWORD2(v44) )
  {
    HIDWORD(v47) = 8;
    goto LABEL_47;
  }
  v32 = a1->m128i_i64[0];
  v33 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v34 = v33;
  v44 = *(_OWORD *)&off_180334FE0;
  if ( v33 > 7 )
    v34 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(v32, L"notlike", v34) && (_DWORD)v33 == DWORD2(v44) )
  {
    v39 = 9;
    goto LABEL_49;
  }
  v35 = a1->m128i_i64[0];
  v36 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v37 = v36;
  v44 = *(_OWORD *)&off_180334FC0;
  if ( v36 > 6 )
    v37 = 6LL;
  if ( !(unsigned int)_o__wcsnicmp(v35, L"exists", v37) && (_DWORD)v36 == DWORD2(v44) )
  {
    HIDWORD(v47) = 10;
LABEL_47:
    LOBYTE(v47) = 1;
    *a2 = v47;
    return 0LL;
  }
  v40 = a1->m128i_i64[0];
  v41 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v42 = v41;
  v44 = *(_OWORD *)&off_180335270;
  if ( v41 > 9 )
    v42 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(v40, L"notexists", v42) && (_DWORD)v41 == DWORD2(v44) )
  {
    HIDWORD(v47) = 11;
    goto LABEL_47;
  }
  v43 = *a1;
  v44 = *(_OWORD *)&off_1803422F0;
  v45 = v43;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v45, &v44) )
  {
    HIDWORD(v47) = 12;
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4,
    (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52431LL,
    v44);
  return 2277844017LL;
}
