/*
 * XREFs of ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1800E4334
 * Callers:
 *     ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x1800F17DC (-getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 *     ?get_Id@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F29B0 (-get_Id@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_SetupPickerOptions@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801D5DB0 (-_SetupPickerOptions@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSet.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180270AC4 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x23u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
