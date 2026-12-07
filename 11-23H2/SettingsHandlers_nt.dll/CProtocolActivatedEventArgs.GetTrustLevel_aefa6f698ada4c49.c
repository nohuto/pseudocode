/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WGI@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrustLevel@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAW4TrustLevel@@@Z
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, _DWORD *a2)
{
  return SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetTrustLevel(
           a1 - 104,
           a2);
}
