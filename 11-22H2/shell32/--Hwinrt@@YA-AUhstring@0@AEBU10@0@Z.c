/*
 * XREFs of ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z @ 0x180117D54
 * Callers:
 *     SaveFlyoutPosition @ 0x18011ADA8 (SaveFlyoutPosition.c)
 *     SaveFlyoutPosition_0 @ 0x18012B1CC (SaveFlyoutPosition_0.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013061C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     ?SanitizeStringForParsing@@YA?AUhstring@winrt@@AEAU12@@Z @ 0x180150800 (-SanitizeStringForParsing@@YA-AUhstring@winrt@@AEAU12@@Z.c)
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x1800546A0 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18011BD8C (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@.c)
 */

__int64 __fastcall winrt::operator+(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v4; // r9
  _QWORD v6[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-20h] BYREF

  winrt::hstring::operator std::basic_string_view<unsigned short>(a3, v6);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v4, v7);
  winrt::impl::concat_hstring(a1, v7, v6);
  return a1;
}
