/*
 * XREFs of ?TryGetMainClassNameFromJavaEngineProcess@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z
 * Callers:
 *     ?GetAppIdForSpecialCategoryApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGI@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?TryExtractJavaMainClassNameFromCommandLine@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     ?TryGetProcessCommandLine@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall TryGetMainClassNameFromJavaEngineProcess(_QWORD *a1, DWORD a2)
{
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  TryGetProcessCommandLine((__int64)v4, a2);
  if ( v4[2] )
  {
    Windows::Internal::FamilySafety::AppLimits::ToLowerCase(v4);
    TryExtractJavaMainClassNameFromCommandLine(a1, (__int64)v4);
  }
  else
  {
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[3] = 7LL;
  }
  std::wstring::_Tidy_deallocate((__int64)v4);
  return a1;
}
