/*
 * XREFs of ??0?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@567@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IVector_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>::IVector<SystemSettings::DataModel::ISettingItem *>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::ISettingItem *,1>::IVector_impl<SystemSettings::DataModel::ISettingItem *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>::`vftable';
  return result;
}
