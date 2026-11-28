/*
 * XREFs of ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z @ 0x18014F1FC
 * Callers:
 *     ?SanitizeStringForParsing@@YA?AUhstring@winrt@@AEAU12@@Z @ 0x180151010 (-SanitizeStringForParsing@@YA-AUhstring@winrt@@AEAU12@@Z.c)
 *     LogCurrentTheme @ 0x1801599F8 (LogCurrentTheme.c)
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x180054410 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18011D260 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@.c)
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::operator+(
        struct winrt::impl::shared_hstring_header **a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // r9
  __int16 v5; // r10
  __int64 v6; // rax
  _QWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-20h] BYREF

  winrt::hstring::operator std::basic_string_view<unsigned short>(a3, v9);
  v6 = -1LL;
  v8[0] = v4;
  do
    ++v6;
  while ( *(_WORD *)(v4 + 2 * v6) != v5 );
  v8[1] = v6;
  winrt::impl::concat_hstring(a1, (__int64)v8, (__int64)v9);
  return a1;
}
