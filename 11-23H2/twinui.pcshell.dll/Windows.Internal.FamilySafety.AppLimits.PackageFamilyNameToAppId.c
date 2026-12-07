/*
 * XREFs of ?PackageFamilyNameToAppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     ?AumidToAppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Windows::Internal::FamilySafety::AppLimits::PackageFamilyNameToAppId(
        _OWORD *a1,
        _WORD *a2,
        __int64 a3)
{
  void **v5; // rax
  __int128 v7; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  _QWORD v9[4]; // [rsp+50h] [rbp-38h] BYREF

  v5 = (void **)std::wstring::wstring(v9, L"appx:", a3);
  std::operator+<unsigned short>(&v7, v5, a2);
  std::wstring::_Tidy_deallocate((__int64)v9);
  Windows::Internal::FamilySafety::AppLimits::ToLowerCase(&v7);
  *a1 = v7;
  a1[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v7) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v7);
  return a1;
}
