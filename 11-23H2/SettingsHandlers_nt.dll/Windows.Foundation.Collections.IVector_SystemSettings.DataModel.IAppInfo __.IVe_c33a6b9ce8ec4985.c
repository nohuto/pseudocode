/*
 * XREFs of ??0?$IVector@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVector@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAUIAppInfo@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IVector<SystemSettings::DataModel::IAppInfo *>::IVector<SystemSettings::DataModel::IAppInfo *>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::IAppInfo *,1>::IVector_impl<SystemSettings::DataModel::IAppInfo *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::IAppInfo *,1>::`vftable';
  return result;
}
