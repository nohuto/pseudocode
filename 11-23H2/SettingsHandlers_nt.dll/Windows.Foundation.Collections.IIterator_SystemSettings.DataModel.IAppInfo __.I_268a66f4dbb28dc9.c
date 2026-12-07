/*
 * XREFs of ??0?$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IIterator_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>::IIterator<SystemSettings::DataModel::IAppInfo *>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::IAppInfo *,1>::IIterator_impl<SystemSettings::DataModel::IAppInfo *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::IAppInfo *,1>::`vftable';
  return result;
}
