/*
 * XREFs of ?GetValue@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D42A0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D2A00 (-EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetValue(
        SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::EnsureInitialized(this);
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
           (__int64 *)this,
           a2,
           (const unsigned __int16 *)a3);
}
