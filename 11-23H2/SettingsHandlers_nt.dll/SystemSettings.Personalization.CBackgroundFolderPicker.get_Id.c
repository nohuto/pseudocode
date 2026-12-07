/*
 * XREFs of ?get_Id@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::get_Id(
        SystemSettings::Personalization::CBackgroundFolderPicker *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)L"SystemSettings_Personalize_BackgroundSlideshowFolderPicker",
           (unsigned __int16 *)a2,
           a3);
}
