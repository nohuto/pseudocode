/*
 * XREFs of ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x18009D9E0
 * Callers:
 *     ?ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009E1E0 (-ParseFromXml@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180259300 (-ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18031DE14 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenari.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(__m128i *a1, _DWORD *a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // xmm0_8
  __int64 v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // xmm0_8
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned __int64 v17; // xmm0_8
  __int64 v18; // r8
  __int64 v19; // rdx
  unsigned __int64 v20; // xmm0_8
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned __int64 v23; // xmm0_8
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned __int64 v26; // xmm0_8
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned __int64 v29; // xmm0_8
  __int64 v30; // r8
  __int64 v31; // rdx
  unsigned __int64 v32; // xmm0_8
  __int64 v33; // r8
  __int64 v34; // rdx
  unsigned __int64 v35; // xmm0_8
  __int64 v36; // r8
  __int64 v37; // rdx
  unsigned __int64 v38; // xmm0_8
  __int64 v39; // r8
  __int64 v40; // rdx
  unsigned __int64 v41; // xmm0_8
  __int64 v42; // r8
  __int64 v43; // rdx
  unsigned __int64 v44; // xmm0_8
  __int64 v45; // r8
  __m128i v46; // xmm0
  __m128i v47; // xmm0
  __m128i v48; // xmm0
  __m128i v49; // xmm0
  __m128i v50; // xmm0
  __m128i v51; // xmm0
  __m128i v52; // xmm0
  __m128i v53; // xmm0
  __m128i v54; // xmm0
  __m128i v55; // xmm0
  __m128i v56; // xmm0
  __m128i v57; // xmm0
  __m128i v58; // xmm0
  __m128i v59; // xmm0
  __m128i v60; // xmm0
  __m128i v61; // xmm0
  __m128i v62; // xmm0
  __m128i v64; // [rsp+20h] [rbp-20h] BYREF
  __m128i v65; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = a1->m128i_i64[0];
  v5 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v6 = v5;
  v64 = *(__m128i *)&off_1803735E8;
  if ( v5 >= 8 )
    v6 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_NULL", v4, v6) && v64.m128i_i32[2] == (_DWORD)v5 )
  {
    *a2 = 0;
    return 0LL;
  }
  v7 = a1->m128i_i64[0];
  v8 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v9 = v8;
  v64 = *(__m128i *)&off_180373870;
  if ( v8 >= 0x11 )
    v9 = 17LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UNICODESTRING", v7, v9) && v64.m128i_i32[2] == (_DWORD)v8 )
    goto LABEL_14;
  v10 = a1->m128i_i64[0];
  v11 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v12 = v11;
  v64 = *(__m128i *)&off_180373880;
  if ( v11 >= 6 )
    v12 = 6LL;
  if ( !(unsigned int)_o__wcsnicmp(L"string", v10, v12) && v64.m128i_i32[2] == (_DWORD)v11 )
  {
LABEL_14:
    *a2 = 1;
    return 0LL;
  }
  v13 = a1->m128i_i64[0];
  v14 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v15 = v14;
  v64 = *(__m128i *)&off_1803738E0;
  if ( v14 >= 0xE )
    v15 = 14LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_ANSISTRING", v13, v15) && v64.m128i_i32[2] == (_DWORD)v14 )
  {
    *a2 = 2;
    return 0LL;
  }
  v16 = a1->m128i_i64[0];
  v17 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v18 = v17;
  v64 = *(__m128i *)&off_1803738B0;
  if ( v17 >= 8 )
    v18 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT8", v16, v18) && v64.m128i_i32[2] == (_DWORD)v17 )
  {
    *a2 = 3;
    return 0LL;
  }
  v19 = a1->m128i_i64[0];
  v20 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v21 = v20;
  v64 = *(__m128i *)&off_1803738C0;
  if ( v20 >= 9 )
    v21 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UINT8", v19, v21) && v64.m128i_i32[2] == (_DWORD)v20 )
  {
    *a2 = 4;
    return 0LL;
  }
  v22 = a1->m128i_i64[0];
  v23 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v24 = v23;
  v64 = *(__m128i *)&off_180373920;
  if ( v23 >= 9 )
    v24 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT16", v22, v24) && v64.m128i_i32[2] == (_DWORD)v23 )
  {
    *a2 = 5;
    return 0LL;
  }
  v25 = a1->m128i_i64[0];
  v26 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v27 = v26;
  v64 = *(__m128i *)&off_180373900;
  if ( v26 >= 0xA )
    v27 = 10LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UINT16", v25, v27) && v64.m128i_i32[2] == (_DWORD)v26 )
  {
    *a2 = 6;
    return 0LL;
  }
  v28 = a1->m128i_i64[0];
  v29 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v30 = v29;
  v64 = *(__m128i *)&off_180373910;
  if ( v29 >= 9 )
    v30 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT32", v28, v30) && v64.m128i_i32[2] == (_DWORD)v29 )
    goto LABEL_48;
  v31 = a1->m128i_i64[0];
  v32 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v33 = v32;
  v64 = *(__m128i *)&off_1803738D0;
  if ( v32 >= 5 )
    v33 = 5LL;
  if ( !(unsigned int)_o__wcsnicmp(L"dword", v31, v33) && v64.m128i_i32[2] == (_DWORD)v32 )
  {
LABEL_48:
    *a2 = 7;
    return 0LL;
  }
  v34 = a1->m128i_i64[0];
  v35 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v36 = v35;
  v64 = *(__m128i *)&off_1803738F0;
  if ( v35 >= 0xA )
    v36 = 10LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_UINT32", v34, v36) && v64.m128i_i32[2] == (_DWORD)v35 )
  {
    *a2 = 8;
    return 0LL;
  }
  v37 = a1->m128i_i64[0];
  v38 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v39 = v38;
  v64 = *(__m128i *)&off_180373930;
  if ( v38 >= 9 )
    v39 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"TDH_INT64", v37, v39) && v64.m128i_i32[2] == (_DWORD)v38 )
    goto LABEL_66;
  v40 = a1->m128i_i64[0];
  v41 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v42 = v41;
  v64 = *(__m128i *)&off_180373940;
  if ( v41 >= 7 )
    v42 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(L"dword64", v40, v42) && v64.m128i_i32[2] == (_DWORD)v41 )
    goto LABEL_66;
  v43 = a1->m128i_i64[0];
  v44 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v45 = v44;
  v64 = *(__m128i *)&off_180373A20;
  if ( v44 >= 7 )
    v45 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(L"numeric", v43, v45) && v64.m128i_i32[2] == (_DWORD)v44 )
  {
LABEL_66:
    *a2 = 9;
    return 0LL;
  }
  v46 = *a1;
  v65 = *(__m128i *)&off_180382380;
  v64 = v46;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v65, &v64) )
  {
    *a2 = 10;
    return 0LL;
  }
  v47 = *a1;
  v64 = *(__m128i *)&off_180382370;
  v65 = v47;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 11;
    return 0LL;
  }
  v48 = *a1;
  v64 = *(__m128i *)&off_180382360;
  v65 = v48;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 12;
    return 0LL;
  }
  v49 = *a1;
  v64 = *(__m128i *)&off_1803823C0;
  v65 = v49;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 13;
    return 0LL;
  }
  v50 = *a1;
  v64 = *(__m128i *)&off_1803823B0;
  v65 = v50;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 14;
    return 0LL;
  }
  v51 = *a1;
  v64 = *(__m128i *)&off_1803823A0;
  v65 = v51;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 25;
    return 0LL;
  }
  v52 = *a1;
  v64 = *(__m128i *)&off_180382390;
  v65 = v52;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 15;
    return 0LL;
  }
  v53 = *a1;
  v64 = *(__m128i *)&off_180382400;
  v65 = v53;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 16;
    return 0LL;
  }
  v54 = *a1;
  v64 = *(__m128i *)&off_1803823F0;
  v65 = v54;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 17;
    return 0LL;
  }
  v55 = *a1;
  v64 = *(__m128i *)&off_1803823E0;
  v65 = v55;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 18;
    return 0LL;
  }
  v56 = *a1;
  v64 = *(__m128i *)&off_1803823D0;
  v65 = v56;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 19;
    return 0LL;
  }
  v57 = *a1;
  v64 = *(__m128i *)&off_180382440;
  v65 = v57;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 20;
    return 0LL;
  }
  v58 = *a1;
  v64 = *(__m128i *)&off_180382430;
  v65 = v58;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 21;
    return 0LL;
  }
  v59 = *a1;
  v64 = *(__m128i *)&off_180382420;
  v65 = v59;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 300;
    return 0LL;
  }
  v60 = *a1;
  v64 = *(__m128i *)&off_180382410;
  v65 = v60;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 22;
    return 0LL;
  }
  v61 = *a1;
  v64 = *(__m128i *)&off_180382460;
  v65 = v61;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 301;
    return 0LL;
  }
  v62 = *a1;
  v64 = *(__m128i *)&off_180382450;
  v65 = v62;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v64, &v65) )
  {
    *a2 = 23;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x271,
    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52435LL,
    v64.m128i_i32[0]);
  return 2277844021LL;
}
