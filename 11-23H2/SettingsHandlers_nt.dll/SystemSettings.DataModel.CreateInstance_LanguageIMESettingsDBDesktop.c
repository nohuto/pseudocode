/*
 * XREFs of ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?CreateInstance@LanguageIMESettingDBHolder@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(
        const void *a1,
        struct IInspectable **a2)
{
  int Instance; // eax
  unsigned int v4; // ebx
  _BYTE v6[888]; // [rsp+20h] [rbp-7B8h] BYREF
  WCHAR String1[532]; // [rsp+398h] [rbp-440h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7D8h] [rbp+0h]

  memcpy_0(v6, a1, 0x794uLL);
  Instance = SystemSettings::DataModel::LanguageIMESettingDBHolder::CreateInstance(String1, a2);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    387LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)(unsigned int)Instance);
  return v4;
}
