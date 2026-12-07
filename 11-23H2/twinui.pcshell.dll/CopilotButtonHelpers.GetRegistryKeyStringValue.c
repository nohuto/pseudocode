/*
 * XREFs of ?GetRegistryKeyStringValue@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 * Callers:
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CopilotButtonHelpers::GetRegistryKeyStringValue(_QWORD *a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v5; // r8
  _QWORD *v6; // rax
  _QWORD v8[4]; // [rsp+40h] [rbp-248h] BYREF
  unsigned __int16 v9[264]; // [rsp+60h] [rbp-228h] BYREF

  std::wstring::wstring(a1, &Buffer, (__int64)a3);
  if ( !SHRegGetStringEx(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey", a3, 2u, v9, 0x104u) )
  {
    v6 = std::wstring::wstring(v8, v9, v5);
    std::wstring::operator=(a1, (__int64)v6);
    std::wstring::_Tidy_deallocate((__int64)v8);
  }
  return a1;
}
