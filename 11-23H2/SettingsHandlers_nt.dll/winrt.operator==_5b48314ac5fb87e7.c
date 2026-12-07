/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 * Callers:
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z
 *     SystemSettings::Personalization::GetAumidForTelemetry
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 */

bool __fastcall winrt::operator==(__int64 *a1, __int64 a2)
{
  __int64 v2; // r9
  __m128i *v3; // rax
  __int64 v4; // r9
  _WORD *v5; // r10
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)(a2 + 2 * v2) );
  v3 = (__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a1, v7);
  return std::_Traits_equal<std::char_traits<unsigned short>>(
           v3->m128i_i64[0],
           _mm_srli_si128(*v3, 8).m128i_i64[0],
           v5,
           v4);
}
