/*
 * XREFs of ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180111DC8
 * Callers:
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180099200 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009EA20 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(__m128i *a1, _QWORD *a2)
{
  __m128i v2; // xmm2
  __int64 v3; // r8
  __int64 v6; // rcx
  unsigned __int64 v7; // xmm0_8
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v12; // [rsp+20h] [rbp-20h] BYREF
  __m128i v13; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v15; // [rsp+50h] [rbp+10h]

  v2 = *a1;
  v3 = 3LL;
  v6 = a1->m128i_i64[0];
  v7 = _mm_srli_si128(v2, 8).m128i_u64[0];
  v12 = *(__m128i *)&off_180373348;
  if ( v7 <= 3 )
    v3 = v7;
  if ( !(unsigned int)_o__wcsnicmp(v6, L"add", v3) && (_DWORD)v7 == v12.m128i_i32[2] )
  {
    HIDWORD(v15) = 0;
LABEL_12:
    LOBYTE(v15) = 1;
    *a2 = v15;
    return 0LL;
  }
  v8 = *a1;
  v12 = *(__m128i *)&off_1803805F0;
  v13 = v8;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v13.m128i_i64, v12.m128i_i64) )
  {
    HIDWORD(v15) = 1;
    goto LABEL_12;
  }
  v9 = *a1;
  v13 = *(__m128i *)&off_1803805E0;
  v12 = v9;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v12.m128i_i64, v13.m128i_i64) )
  {
    HIDWORD(v15) = 2;
    goto LABEL_12;
  }
  v10 = *a1;
  v13 = *(__m128i *)&off_1803805D0;
  v12 = v10;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v12.m128i_i64, v13.m128i_i64) )
  {
    HIDWORD(v15) = 3;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x44,
    (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C5242FLL);
  return 2277844015LL;
}
