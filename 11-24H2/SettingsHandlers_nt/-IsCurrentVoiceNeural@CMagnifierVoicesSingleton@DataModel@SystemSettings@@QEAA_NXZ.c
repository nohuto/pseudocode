/*
 * XREFs of ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800CA6B8
 * Callers:
 *     ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800C9DA0 (-GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?SetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800CC6A0 (-SetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180033FDC (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Uhash_compare@V-$basic_st.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180044590 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x180073594 (--$_Find@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_traits@.c)
 *     ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C8614 (-GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA-AV-$unique_any_t.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800CB890 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix@@@deta.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this,
        __int64 a2)
{
  unsigned __int16 *v2; // rcx
  bool v3; // bl
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  char *v7; // r11
  unsigned __int16 *v9; // [rsp+20h] [rbp-38h] BYREF
  void *v10[4]; // [rsp+28h] [rbp-30h] BYREF

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_NarratorNonEnglishSettingsCrashFix>::GetImpl'::`2'::impl,
    a2);
  SystemSettings::DataModel::CMagnifierVoicesSingleton::GetCurrentActiveVoice(v2, &v9);
  v3 = 0;
  if ( v9 )
  {
    v4 = std::wstring::wstring(v10, v9);
    v6 = std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring>(
           v5,
           v4);
    v3 = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find<std::wstring>(
           &dword_1803F7440,
           v7,
           v6) != (_QWORD)qword_1803F7448;
    std::wstring::_Tidy_deallocate(v10);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v9);
  return v3;
}
