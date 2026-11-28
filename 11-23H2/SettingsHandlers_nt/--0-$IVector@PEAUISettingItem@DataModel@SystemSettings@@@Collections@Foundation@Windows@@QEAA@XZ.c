/*
 * XREFs of ??0?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x180031AD8
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@567@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180031C3C (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$IVector@PEAUISettingItem@Dat.c)
 * Callees:
 *     ??0?$IVector_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x180031B8C (--0-$IVector_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@.c)
 */

_QWORD *Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>::IVector<SystemSettings::DataModel::ISettingItem *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::ISettingItem *,1>::IVector_impl<SystemSettings::DataModel::ISettingItem *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>::`vftable';
  return result;
}
