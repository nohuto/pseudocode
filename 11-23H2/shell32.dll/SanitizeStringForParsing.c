/*
 * XREFs of ?SanitizeStringForParsing@@YA?AUhstring@winrt@@AEAU12@@Z
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=4
volatile signed __int32 *__fastcall SanitizeStringForParsing(volatile signed __int32 *a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rax
  volatile signed __int32 *v6; // rax
  __int64 *v7; // rax
  volatile signed __int32 *v9[2]; // [rsp+28h] [rbp-10h] BYREF
  volatile signed __int32 *v10; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v11; // [rsp+50h] [rbp+18h] BYREF
  volatile signed __int32 *v12; // [rsp+58h] [rbp+20h] BYREF

  v10 = a1;
  v4 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)v9, (winrt::impl *)L"relatedContent");
  v5 = (__int64 *)winrt::operator+((volatile signed __int32 *)&v12, (__int64)L"{\"", v4);
  v6 = winrt::operator+((volatile signed __int32 *)&v11, v5, (__int64)L"\":");
  v7 = (__int64 *)winrt::operator+((volatile signed __int32 *)&v10, (__int64)v6, a2);
  winrt::operator+(a1, v7, (__int64)L"}");
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v9);
  return a1;
}
