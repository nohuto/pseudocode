/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x18015DC90
 * Callers:
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z @ 0x18015EC94 (-AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z.c)
 *     SystemSettings::Personalization::GetAumidForTelemetry @ 0x1801C0CA8 (SystemSettings--Personalization--GetAumidForTelemetry.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180044AC4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18011DD0C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 */

char __fastcall winrt::operator==(__int64 *a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 *v3; // rax
  __int64 v4; // r9
  _WORD *v5; // r10
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  v3 = winrt::hstring::operator std::basic_string_view<unsigned short>(a1, v7);
  return std::_Traits_equal<std::char_traits<unsigned short>>(*v3, v3[1], v5, v4);
}
