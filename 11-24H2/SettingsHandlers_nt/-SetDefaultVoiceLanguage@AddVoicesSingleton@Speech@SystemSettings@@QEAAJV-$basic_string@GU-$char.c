/*
 * XREFs of ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180129288
 * Callers:
 *     ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18011F630 (-SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x18011FB70 (-_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003AAB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800780CC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180127A3C (-NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_string@G.c)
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
