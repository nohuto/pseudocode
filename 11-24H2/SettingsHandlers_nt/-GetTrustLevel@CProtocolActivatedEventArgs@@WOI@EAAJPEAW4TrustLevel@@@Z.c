/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z @ 0x180210AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, _DWORD *a2)
{
  return SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetTrustLevel(
           a1 - 232,
           a2);
}
