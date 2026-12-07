/*
 * XREFs of ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 *     ?SanitizeStringForParsing@@YA?AUhstring@winrt@@AEAU12@@Z
 *     SaveFlyoutPosition
 *     SaveFlyoutPosition_0
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 */

volatile signed __int32 *__fastcall winrt::operator+(volatile signed __int32 *a1, __int64 a2, __int64 *a3)
{
  __int64 *v4; // r9
  _QWORD v6[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-20h] BYREF

  winrt::hstring::operator std::basic_string_view<unsigned short>(a3, v6);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v4, v7);
  winrt::impl::concat_hstring(a1, (__int64)v7, (__int64)v6);
  return a1;
}
