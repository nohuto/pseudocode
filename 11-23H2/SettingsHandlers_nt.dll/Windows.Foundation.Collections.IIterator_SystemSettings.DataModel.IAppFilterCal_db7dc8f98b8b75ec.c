/*
 * XREFs of ??0?$IIterator@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IIterator@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IIterator_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppFilterCallback *>::IIterator<SystemSettings::DataModel::IAppFilterCallback *>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::IAppFilterCallback *,1>::IIterator_impl<SystemSettings::DataModel::IAppFilterCallback *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppFilterCallback *>::`vftable';
  return result;
}
