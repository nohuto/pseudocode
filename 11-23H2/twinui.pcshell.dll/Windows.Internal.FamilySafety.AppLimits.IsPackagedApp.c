/*
 * XREFs of ?IsPackagedApp@AppLimits@FamilySafety@Internal@Windows@@YA_NPEBG@Z
 * Callers:
 *     ?GetDisplayName@AppUsageTracker@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?IsAppActive@AppUsageTracker@@UEAA_NPEBG@Z
 *     ?TerminateApp@AppUsageTracker@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Windows::Internal::FamilySafety::AppLimits::IsPackagedApp(
        Windows::Internal::FamilySafety::AppLimits *this,
        const unsigned __int16 *a2,
        __int64 a3)
{
  char *v3; // rax
  unsigned __int64 v4; // rdx
  int v5; // eax
  bool v6; // bl
  _QWORD v8[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = (char *)std::wstring::wstring(v8, this, a3);
  v4 = 5LL;
  if ( *((_QWORD *)v3 + 2) < 5uLL )
  {
    v4 = *((_QWORD *)v3 + 2);
  }
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
  {
    v3 = *(char **)v3;
  }
  LOBYTE(v5) = std::_Traits_compare<std::char_traits<unsigned short>>(v3, v4, (char *)L"appx:", 5uLL);
  v6 = v5 == 0;
  std::wstring::_Tidy_deallocate((__int64)v8);
  return v6;
}
