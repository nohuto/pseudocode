/*
 * XREFs of ??$?9_WU?$char_traits@_W@std@@$01@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800F2804
 * Callers:
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x18018DDA0 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802FC680 (-NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

char __fastcall std::operator!=<wchar_t,std::char_traits<wchar_t>,2>(_QWORD *a1, __m128i *a2)
{
  __m128i v2; // xmm0
  __int64 v4; // rdx
  _WORD *v5; // rax
  char v6; // cl
  __int64 v8; // r8

  v2 = *a2;
  v4 = a1[1];
  if ( v4 != _mm_srli_si128(v2, 8).m128i_u64[0] )
    return 1;
  v5 = (_WORD *)v2.m128i_i64[0];
  v6 = 0;
  if ( v4 )
  {
    v8 = *a1 - v2.m128i_i64[0];
    while ( *(_WORD *)((char *)v5 + v8) <= *v5 && *(_WORD *)((char *)v5 + v8) >= *v5 )
    {
      if ( v4 == 1 )
        return v6;
      --v4;
      ++v5;
    }
    return 1;
  }
  return v6;
}
