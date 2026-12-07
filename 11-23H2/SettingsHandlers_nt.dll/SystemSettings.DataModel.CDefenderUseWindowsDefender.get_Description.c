/*
 * XREFs of ?get_Description@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderUseWindowsDefender::get_Description(
        SystemSettings::DataModel::CDefenderUseWindowsDefender *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           L"SystemSettings_WindowsDefender_UseWindowsDefenderDescriptionOpen",
           a2,
           a3);
}
