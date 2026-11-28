/*
 * XREFs of ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18004A9D8
 * Callers:
 *     ?get_Description@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050290 (-get_Description@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUH.c)
 *     ?get_Description@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050370 (-get_Description@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING.c)
 *     ?get_Description@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050410 (-get_Description@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Description@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800504B0 (-get_Description@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 *     ?get_Description@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050550 (-get_Description@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHST.c)
 *     ?get_Description@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800505F0 (-get_Description@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Description@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180073780 (-get_Description@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@MagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180073850 (-get_Description@MagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING_.c)
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007CA58 (-RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vect.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007FF7C (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1801228C0 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E6390 (-get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEA.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802385F0 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180238844 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set(HSTRING *this, const WCHAR *a2, UINT32 a3)
{
  WindowsDeleteString(*this);
  *this = 0LL;
  return WindowsCreateString(a2, a3, this);
}
