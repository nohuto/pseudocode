/*
 * XREFs of ?RequestUninstallAsync@AddVoicesSingleton@Speech@SystemSettings@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync(
        __int64 a1,
        __int64 *a2,
        void **a3)
{
  void *v5; // rax
  _DWORD v7[66]; // [rsp+30h] [rbp-128h] BYREF
  void **v8; // [rsp+138h] [rbp-20h]

  v8 = a3;
  v5 = operator new(256LL);
  v7[0] = 0;
  SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync__InitCoro_2(
    v7,
    (__int64)v5 + 112,
    a2,
    (__int64)a3,
    (__int64)&SystemSettings::Speech::g_AddVoicesSingleton);
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
