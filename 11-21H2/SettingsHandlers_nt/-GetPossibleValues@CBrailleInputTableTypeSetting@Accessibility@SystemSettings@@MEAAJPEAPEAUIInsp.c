/*
 * XREFs of ?GetPossibleValues@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180037A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetInputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleTranslationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x1800363D0 (-GetInputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$share.c)
 *     ?GetTableTypesForSelectedLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18003931C (-GetTableTypesForSelectedLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEBAJ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInputTableTypeSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleInputTableTypeSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::Accessibility::BrailleTranslationSettings **InputTranslationSettings; // rax
  struct IInspectable **v3; // r8
  unsigned int TableTypesForSelectedLanguage; // ebx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  InputTranslationSettings = (SystemSettings::Accessibility::BrailleTranslationSettings **)SystemSettings::Accessibility::CBrailleLogicSingleton::GetInputTranslationSettings(
                                                                                             (__int64)this,
                                                                                             v6);
  TableTypesForSelectedLanguage = SystemSettings::Accessibility::BrailleTranslationSettings::GetTableTypesForSelectedLanguage(
                                    *InputTranslationSettings,
                                    v3);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v6);
  return TableTypesForSelectedLanguage;
}
