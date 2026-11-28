/*
 * XREFs of ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18009F188
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009C7C0 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009E1E0 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A01C0 (-ParseFromXml@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A1FE0 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18025BB70 (-ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(__m128i *a1, _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // xmm0_8
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // xmm0_8
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int64 v16; // xmm0_8
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned __int64 v22; // xmm0_8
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
  int v38; // r8d
  __int64 v39; // r8
  __int64 v40; // rcx
  unsigned __int64 v41; // xmm0_8
  __m128i v42; // xmm1
  __int128 v43; // [rsp+20h] [rbp-20h] BYREF
  __m128i v44; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v46; // [rsp+60h] [rbp+20h]

  v2 = 5LL;
  v5 = 5LL;
  v6 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v7 = a1->m128i_i64[0];
  v43 = *(_OWORD *)&off_180373638;
  if ( v6 <= 5 )
    v5 = v6;
  if ( !(unsigned int)_o__wcsnicmp(v7, L"equal", v5) && (_DWORD)v6 == DWORD2(v43) )
  {
    HIDWORD(v46) = 0;
    goto LABEL_47;
  }
  v8 = 8LL;
  v9 = a1->m128i_i64[0];
  v10 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_180373678;
  if ( v10 <= 8 )
    v8 = v10;
  if ( !(unsigned int)_o__wcsnicmp(v9, L"notequal", v8) && (_DWORD)v10 == DWORD2(v43) )
  {
    HIDWORD(v46) = 1;
    goto LABEL_47;
  }
  v11 = 11LL;
  v12 = a1->m128i_i64[0];
  v13 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_180373658;
  if ( v13 <= 0xB )
    v11 = v13;
  if ( !(unsigned int)_o__wcsnicmp(v12, L"greaterthan", v11) && (_DWORD)v13 == DWORD2(v43) )
  {
    HIDWORD(v46) = 2;
    goto LABEL_47;
  }
  v14 = 8LL;
  v15 = a1->m128i_i64[0];
  v16 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_180373668;
  if ( v16 <= 8 )
    v14 = v16;
  if ( !(unsigned int)_o__wcsnicmp(v15, L"lessthan", v14) && (_DWORD)v16 == DWORD2(v43) )
  {
    HIDWORD(v46) = 3;
    goto LABEL_47;
  }
  v17 = 16LL;
  v18 = a1->m128i_i64[0];
  v19 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_180373648;
  if ( v19 <= 0x10 )
    v17 = v19;
  if ( !(unsigned int)_o__wcsnicmp(v18, L"greaterthanequal", v17) && (_DWORD)v19 == DWORD2(v43) )
  {
    v38 = 4;
    goto LABEL_49;
  }
  v20 = 13LL;
  v21 = a1->m128i_i64[0];
  v22 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_180373688;
  if ( v22 <= 0xD )
    v20 = v22;
  if ( !(unsigned int)_o__wcsnicmp(v21, L"lessthanequal", v20) && (_DWORD)v22 == DWORD2(v43) )
  {
    HIDWORD(v46) = 5;
    goto LABEL_47;
  }
  v23 = a1->m128i_i64[0];
  v24 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_1803737E0;
  if ( v24 <= 5 )
    v2 = v24;
  if ( !(unsigned int)_o__wcsnicmp(v23, L"regex", v2) && (_DWORD)v24 == DWORD2(v43) )
  {
    v38 = 6;
    goto LABEL_49;
  }
  v25 = 8LL;
  v26 = a1->m128i_i64[0];
  v27 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_1803737D0;
  if ( v27 <= 8 )
    v25 = v27;
  if ( !(unsigned int)_o__wcsnicmp(v26, L"notregex", v25) && (_DWORD)v27 == DWORD2(v43) )
  {
    v38 = 7;
LABEL_49:
    HIDWORD(v46) = v38;
    goto LABEL_47;
  }
  v28 = 4LL;
  v29 = a1->m128i_i64[0];
  v30 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_180373860;
  if ( v30 <= 4 )
    v28 = v30;
  if ( !(unsigned int)_o__wcsnicmp(v29, L"like", v28) && (_DWORD)v30 == DWORD2(v43) )
  {
    HIDWORD(v46) = 8;
    goto LABEL_47;
  }
  v31 = 7LL;
  v32 = a1->m128i_i64[0];
  v33 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_180373850;
  if ( v33 <= 7 )
    v31 = v33;
  if ( !(unsigned int)_o__wcsnicmp(v32, L"notlike", v31) && (_DWORD)v33 == DWORD2(v43) )
  {
    v38 = 9;
    goto LABEL_49;
  }
  v34 = 6LL;
  v35 = a1->m128i_i64[0];
  v36 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_180373840;
  if ( v36 <= 6 )
    v34 = v36;
  if ( !(unsigned int)_o__wcsnicmp(v35, L"exists", v34) && (_DWORD)v36 == DWORD2(v43) )
  {
    HIDWORD(v46) = 10;
LABEL_47:
    LOBYTE(v46) = 1;
    *a2 = v46;
    return 0LL;
  }
  v39 = 9LL;
  v40 = a1->m128i_i64[0];
  v41 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v43 = *(_OWORD *)&off_1803739E0;
  if ( v41 <= 9 )
    v39 = v41;
  if ( !(unsigned int)_o__wcsnicmp(v40, L"notexists", v39) && (_DWORD)v41 == DWORD2(v43) )
  {
    HIDWORD(v46) = 11;
    goto LABEL_47;
  }
  v42 = *a1;
  v43 = *(_OWORD *)&off_1803825C0;
  v44 = v42;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v44, &v43) )
  {
    HIDWORD(v46) = 12;
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4,
    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52431LL,
    v43);
  return 2277844017LL;
}
