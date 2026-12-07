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
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtensionKey(__int64 a1, __int16 *a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  void **v6; // rdx
  void *Src[4]; // [rsp+20h] [rbp-58h] BYREF
  void *v9[4]; // [rsp+40h] [rbp-38h] BYREF

  std::wstring::assign(a3, &LocaleName, (__int64)a3);
  std::wstring::wstring(Src, L"\\");
  std::wstring::push_back(Src, *a2);
  v5 = std::wstring::wstring(v9, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks");
  std::wstring::operator=((__int64)a3, (__int64)v5);
  std::wstring::_Tidy_deallocate(v9);
  v6 = Src;
  if ( Src[3] > (void *)7 )
  {
    v6 = (void **)Src[0];
  }
  std::wstring::append(a3, v6, (unsigned __int64)Src[2]);
  std::wstring::_Tidy_deallocate(Src);
  return 0LL;
}
