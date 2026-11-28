/*
 * XREFs of ?get_Id@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18017D8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ThemeRevertToCustom::get_Id(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (const WCHAR *)L"SystemSettings_Personalize_Theme_RevertToCustom",
           (unsigned __int16 *)a2,
           a3);
}
