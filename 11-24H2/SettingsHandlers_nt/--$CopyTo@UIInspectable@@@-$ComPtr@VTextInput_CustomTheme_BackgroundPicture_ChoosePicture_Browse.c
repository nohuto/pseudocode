/*
 * XREFs of ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180070690
 * Callers:
 *     ?GetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007DC40 (-GetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007E4C0 (-GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AECB0 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_0d9ce2845d1f8b30571a8bbc35255cc8___ @ 0x1800B4698 (Microsoft--WRL--Details--MakeAndInitialize_SystemSettings--DataModel--CCursor--DelegateCommand_I.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56___ @ 0x1800B477C (Microsoft--WRL--Details--MakeAndInitialize_SystemSettings--DataModel--CCursor--Dele_ea_1800B477C.c)
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801620A0 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180162330 (-GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18016ED1C (-_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInsp.c)
 *     ?_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180188F80 (-_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspe.c)
 *     ?GetProperty@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D1730 (-GetProperty@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button@Personalization@System.c)
 *     ?GetProperty@TextInput_CustomTheme_CHSIME_ChoosePicture_Button@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D1960 (-GetProperty@TextInput_CustomTheme_CHSIME_ChoosePicture_Button@Personalization@SystemSettings@@U.c)
 *     ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801F8640 (-GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801F8790 (-GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable.c)
 *     ?GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801FFDF0 (-GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180200110 (-GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180200280 (-GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180200370 (-GetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180200450 (-GetValue@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1802042C8 (-GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspe.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
        _QWORD *a1,
        __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2);
}
