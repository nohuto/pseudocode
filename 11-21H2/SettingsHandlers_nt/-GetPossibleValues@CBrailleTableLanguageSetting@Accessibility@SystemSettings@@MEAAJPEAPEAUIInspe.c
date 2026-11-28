/*
 * XREFs of ?GetPossibleValues@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180037B20
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetListValuesFromKeys_std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________ @ 0x1800264B0 (_anonymous_namespace_--GetListValuesFromKeys_std--vector_std--pair_std--basic_string_unsigned_sh.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetInputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleTranslationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x1800363D0 (-GetInputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$share.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        struct IInspectable **a2)
{
  _QWORD *InputTranslationSettings; // rax
  _QWORD *v3; // r8
  unsigned int v4; // ebx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  InputTranslationSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetInputTranslationSettings(
                               (__int64)this,
                               v6);
  v4 = anonymous_namespace_::GetListValuesFromKeys_std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________(
         *(__int64 ****)(*InputTranslationSettings + 88LL),
         v3);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v6);
  return v4;
}
