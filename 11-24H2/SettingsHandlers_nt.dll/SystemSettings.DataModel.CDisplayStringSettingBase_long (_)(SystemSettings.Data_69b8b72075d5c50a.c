/*
 * XREFs of ?GetIids@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::DataModel::CCustomizeCursorSetting::GetIids(
           (SystemSettings::DataModel::CCustomizeCursorSetting *)(a1 - 16),
           a2,
           a3);
}
