/*
 * XREFs of ?QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::QueryInterface(
           a1 - 32,
           a2,
           a3);
}
