/*
 * XREFs of ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?DoGetValue@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXPEA_N@Z
 *     ?get_IsEnabled@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA?AV?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@XZ
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?GetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?SetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?SetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentActiveVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this,
        __int64 a2,
        HKEY a3)
{
  BSTR *CurrentActiveVoice; // rax
  __int64 v4; // rax
  bool v5; // bl
  OLECHAR *v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF

  CurrentActiveVoice = SystemSettings::DataModel::CNarratorVoicesSingleton::GetCurrentActiveVoice(
                         (unsigned __int16 *)this,
                         &v7,
                         a3);
  v4 = std::wstring::wstring((__int64)v9, *CurrentActiveVoice);
  v5 = *std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::find<void>(
          &dword_180385450,
          &v8,
          v4) != qword_180385458;
  std::wstring::_Tidy_deallocate((__int64)v9);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v7);
  return v5;
}
