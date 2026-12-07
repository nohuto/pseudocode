/*
 * XREFs of ??0?$IVector@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVector@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAUIAppFilterCallback@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IVector_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IVector<SystemSettings::DataModel::IAppFilterCallback *>::IVector<SystemSettings::DataModel::IAppFilterCallback *>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::IAppFilterCallback *,1>::IVector_impl<SystemSettings::DataModel::IAppFilterCallback *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::IAppFilterCallback *,1>::`vftable';
  return result;
}
