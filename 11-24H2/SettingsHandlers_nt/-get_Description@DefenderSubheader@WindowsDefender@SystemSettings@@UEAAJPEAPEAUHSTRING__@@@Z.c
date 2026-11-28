/*
 * XREFs of ?get_Description@DefenderSubheader@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802314D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderSubheader::get_Description(
        SystemSettings::WindowsDefender::DefenderSubheader *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_WindowsDefender_UseWindowsDefenderDescriptionOpen",
           a2,
           a3);
}
