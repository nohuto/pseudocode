/*
 * XREFs of ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1801471C4
 * Callers:
 *     ?GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013BA90 (-GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013BC20 (-GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013BD80 (-GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?GetProperty@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013BF00 (-GetProperty@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013C080 (-GetProperty@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013C290 (-GetProperty@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013C410 (-GetProperty@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013C6E0 (-GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?CreateInstance@LanguageIMESettingDBHolder@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180146F78 (-CreateInstance@LanguageIMESettingDBHolder@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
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
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x183,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)(unsigned int)Instance);
  return v4;
}
