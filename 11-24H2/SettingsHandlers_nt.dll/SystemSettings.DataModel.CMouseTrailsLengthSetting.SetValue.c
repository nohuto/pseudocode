/*
 * XREFs of ?SetValue@CMouseTrailsLengthSetting@DataModel@SystemSettings@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMouseTrailsLength@DataModel@SystemSettings@@YAJI@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMouseTrailsLengthSetting::SetValue(
        SystemSettings::DataModel::CMouseTrailsLengthSetting *this,
        UINT a2)
{
  *((_DWORD *)this + 60) = a2;
  return SystemSettings::DataModel::SetMouseTrailsLength(a2);
}
