/*
 * XREFs of ??$?9_WU?$char_traits@_W@std@@$01@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800246B8
 * Callers:
 *     ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014D070 (-NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801DD264 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180025850 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

char __fastcall std::operator!=<wchar_t,std::char_traits<wchar_t>,2>(_QWORD *a1, __m128i *a2)
{
  int v2; // eax
  char v3; // cl

  if ( a1[1] != _mm_srli_si128(*a2, 8).m128i_u64[0] )
    return 1;
  v2 = std::_WChar_traits<wchar_t>::compare(*a1, a2->m128i_i64[0]);
  v3 = 0;
  if ( v2 )
    return 1;
  return v3;
}
