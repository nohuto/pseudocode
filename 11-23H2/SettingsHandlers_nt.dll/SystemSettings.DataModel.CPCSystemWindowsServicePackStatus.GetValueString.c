/*
 * XREFs of ?GetValueString@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ
 */

HRESULT __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::GetValueString(
        HSTRING *this,
        HSTRING *a2)
{
  SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::_Initialize(this);
  return WindowsDuplicateString(this[26], a2);
}
