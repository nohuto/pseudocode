/*
 * XREFs of ?CancelTerminateApp@Win32AppStateManager@@UEAAXPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?RemoveAppFromTerminationTarget@Win32AppStateManager@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32AppStateManager::CancelTerminateApp(Win32AppStateManager *this, unsigned __int16 *a2, __int64 a3)
{
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  std::wstring::wstring(v4, a2, a3);
  Win32AppStateManager::RemoveAppFromTerminationTarget((__int64)this, (__int64)v4, 0);
  std::wstring::_Tidy_deallocate((__int64)v4);
}
