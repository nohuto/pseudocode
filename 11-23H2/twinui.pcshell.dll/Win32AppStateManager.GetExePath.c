/*
 * XREFs of ?GetExePath@Win32AppStateManager@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetExePathFromAppId@ExePathToAppIdMapping@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Win32AppStateManager::GetExePath(RTL_SRWLOCK *a1, _QWORD *a2, _WORD *a3)
{
  RTL_SRWLOCK *v4; // rbx
  _QWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a1 + 15;
  std::wstring::wstring(v6, a3, (__int64)a3);
  ExePathToAppIdMapping::GetExePathFromAppId(v4, a2, (__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return a2;
}
