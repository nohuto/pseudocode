/*
 * XREFs of ?get_Id@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018A090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::get_Id(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowFolderPicker",
           (unsigned __int16 *)a2,
           a3);
}
