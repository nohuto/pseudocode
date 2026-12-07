/*
 * XREFs of ?QueryInterface@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  return SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
