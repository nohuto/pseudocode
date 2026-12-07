/*
 * XREFs of ?SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z
 */

__int64 __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this,
        unsigned __int8 a2)
{
  return SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetFlagValue(
           this,
           *(_DWORD *)(*((_QWORD *)this + 11) + 44LL),
           a2);
}
