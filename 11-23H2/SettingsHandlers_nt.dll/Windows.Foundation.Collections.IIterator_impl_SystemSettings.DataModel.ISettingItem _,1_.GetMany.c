/*
 * XREFs of ?GetMany@?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUISettingItem@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@123@IPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::ISettingItem *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::ISettingItem *,1>,SystemSettings::DataModel::ISettingItem *>(
           a1,
           a2,
           a3,
           a4);
}
