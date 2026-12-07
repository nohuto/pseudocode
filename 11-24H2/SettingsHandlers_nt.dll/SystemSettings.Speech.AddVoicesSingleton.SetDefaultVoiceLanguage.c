/*
 * XREFs of ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ
 *     ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::SetDefaultVoiceLanguage(__int64 a1, char *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v6[4]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring((__int64)v6, (__int64)&xmmword_180409D38);
  std::wstring::operator=((char *)&xmmword_180409D38, a2);
  SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged(v3, (char *)v6, 0);
  SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged(v4, a2, 0);
  std::wstring::_Tidy_deallocate(v6);
  std::wstring::_Tidy_deallocate((void **)a2);
  return 0LL;
}
