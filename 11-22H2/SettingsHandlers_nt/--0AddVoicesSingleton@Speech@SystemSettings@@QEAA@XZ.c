/*
 * XREFs of ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x1800CBD74
 * Callers:
 *     SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__ @ 0x1800064D0 (SystemSettings--Speech--_dynamic_initializer_for__g_AddVoicesSingleton__.c)
 * Callees:
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18003293C (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 *     ??0?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CB7B8 (--0-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800CBBDC (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>();
  SystemSettings::Speech::g_AddVoicesSingleton = (__int64)&SystemSettings::Speech::AddVoicesSingleton::`vftable';
  qword_180386D88 = 0LL;
  xmmword_180386D90 = 0LL;
  xmmword_180386DA0 = 0LL;
  qword_180386DB0 = 0LL;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)&unk_180386DB8);
  qword_180386DF8 = 0LL;
  qword_180386E08 = 0LL;
  qword_180386E10 = 7LL;
  std::unordered_map<std::wstring,CbsLanguageFeature>::unordered_map<std::wstring,CbsLanguageFeature>((__int64)&unk_180386E18);
  qword_180386E58 = 0LL;
  dword_180386CE8 = 2;
  return &SystemSettings::Speech::g_AddVoicesSingleton;
}
