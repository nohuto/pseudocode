/*
 * XREFs of ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800D5140
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800324AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004FEC8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CD830 (-IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CD950 (-IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsEnabled(
        SystemSettings::Speech::VoicePackageSetting *this,
        unsigned __int8 *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  int v8; // eax
  int v9; // ebx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 1;
  v3 = std::wstring::wstring(v11);
  if ( !SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(v4, (__int64)v3)
    || (v5 = std::wstring::wstring(v11), SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(v6, v5))
    || (v7 = std::wstring::wstring(v11),
        LOBYTE(v8) = std::wstring::compare(&qword_180386DF8, v7),
        v9 = v8,
        std::wstring::_Tidy_deallocate((__int64)v7),
        !v9) )
  {
    *a2 = 0;
  }
  return 0LL;
}
