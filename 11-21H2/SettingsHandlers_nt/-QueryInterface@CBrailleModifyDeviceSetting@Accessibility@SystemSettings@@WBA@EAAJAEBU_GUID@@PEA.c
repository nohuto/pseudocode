/*
 * XREFs of ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::QueryInterface(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::QueryInterface(
           a1 - 16,
           a2,
           a3);
}
