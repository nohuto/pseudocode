/*
 * XREFs of ?GetValue@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B1350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::GetValue(
        __int64 *this,
        HSTRING a2,
        __int64 a3)
{
  *(_QWORD *)a3 = 0LL;
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
           this,
           a2,
           a3);
}
