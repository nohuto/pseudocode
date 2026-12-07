/*
 * XREFs of ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsEnabled(
        SystemSettings::Speech::VoicePackageSetting *this,
        unsigned __int8 *a2)
{
  char *v2; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 **v8; // rdi
  int v9; // eax
  int v10; // ebx
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this + 256;
  *a2 = 1;
  v4 = std::wstring::wstring(v12, (__int64)this + 256);
  if ( !SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(v5, (__int64)v4)
    || (v6 = std::wstring::wstring(v12, (__int64)v2),
        SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(v7, v6))
    || (v8 = (__int64 **)std::wstring::wstring(v12, (__int64)v2),
        LOBYTE(v9) = std::wstring::compare(&qword_180386DF8, v8),
        v10 = v9,
        std::wstring::_Tidy_deallocate((__int64)v8),
        !v10) )
  {
    *a2 = 0;
  }
  return 0LL;
}
