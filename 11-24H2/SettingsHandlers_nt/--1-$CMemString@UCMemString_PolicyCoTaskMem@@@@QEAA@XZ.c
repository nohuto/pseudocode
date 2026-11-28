/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180116440
 * Callers:
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::_CreateAndSaveDefaultSourceDirectoryPIDLs_::_1_::dtor$0 @ 0x1802BCA7F (_SystemSettings--Personalization--CSlideshowFolderHelper--_CreateAndSaveDefaultSourceDirectoryPI.c)
 *     _SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy_::_1_::dtor$1 @ 0x1802BCAA3 (_SpeechPlatform--Settings--GetUserAcceptedPrivacyPolicy_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupPrePickerLogic_::_1_::dtor$0 @ 0x1802C4F30 (_SystemSettings--DataModel--CLockScreenBackgroundPicker--_SetupPrePickerLogic_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$6 @ 0x1802C56CD (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolders_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$9 @ 0x1802C56DF (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolders_--_1_--dtor$9.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported_::_1_::dtor$1 @ 0x1802C5703 (_SystemSettings--Personalization--CSlideshowFolderHelper--IsFolderSupported_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs_::_1_::dtor$0 @ 0x1802C5715 (_SystemSettings--Personalization--CSlideshowFolderHelper--_SaveDefaultSourceDirectoryPIDLs_--_1_.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
