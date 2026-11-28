/*
 * XREFs of ?SanitizeStringForParsing@@YA?AUhstring@winrt@@AEAU12@@Z @ 0x180151010
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1805FE898 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800632E0 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006B580 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z @ 0x180119820 (--Hwinrt@@YA-AUhstring@0@AEBU10@0@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z @ 0x18014F1A4 (--Hwinrt@@YA-AUhstring@0@AEBU10@PEBG@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z @ 0x18014F1FC (--Hwinrt@@YA-AUhstring@0@PEBGAEBU10@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall SanitizeStringForParsing(void *a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rax
  struct winrt::impl::shared_hstring_header **v6; // rax
  __int64 *v7; // rax
  void *v9[2]; // [rsp+28h] [rbp-10h] BYREF
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  v10 = a1;
  v4 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)v9, (winrt::impl *)L"relatedContent");
  v5 = (__int64 *)winrt::operator+((struct winrt::impl::shared_hstring_header **)&v12, (__int64)L"{\"", v4);
  v6 = winrt::operator+((struct winrt::impl::shared_hstring_header **)&v11, v5, (__int64)L"\":");
  v7 = (__int64 *)winrt::operator+((__int64)&v10, (__int64)v6, a2);
  winrt::operator+((struct winrt::impl::shared_hstring_header **)a1, v7, (__int64)L"}");
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v9);
  return a1;
}
