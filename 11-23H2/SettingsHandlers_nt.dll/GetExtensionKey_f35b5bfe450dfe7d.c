/*
 * XREFs of ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtensionKey(__int64 a1, unsigned __int16 *a2, char *a3)
{
  __int64 v5; // rax
  void **v6; // rdx
  void *v8[4]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-38h] BYREF

  std::wstring::assign(a3, &pszDefault, 0LL);
  std::wstring::wstring((__int64)v8, L"\\");
  std::wstring::push_back(v8, *a2);
  v5 = std::wstring::wstring(
         (__int64)v9,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks");
  std::wstring::operator=(a3, v5);
  std::wstring::_Tidy_deallocate((__int64)v9);
  v6 = v8;
  if ( v8[3] >= (void *)8 )
  {
    v6 = (void **)v8[0];
  }
  std::wstring::append((void **)a3, v6, (unsigned __int64)v8[2]);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return 0LL;
}
