/*
 * XREFs of ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180077A70
 * Callers:
 *     ??_GCNarratorVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800780A0 (--_GCNarratorVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_narratorVoicesSingleton__ @ 0x18027B340 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_narratorVoicesSingleton__.c)
 * Callees:
 *     ??1?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180034AAC (--1-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_Uha.c)
 *     ??1?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18007717C (--1-$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U-$default_delete@VOnecoreVoi.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::~CNarratorVoicesSingleton(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this)
{
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::~_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>((__int64)this + 176);
  std::unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>::~unique_ptr<SystemSettings::DataModel::OnecoreVoiceInformation>((_QWORD *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
