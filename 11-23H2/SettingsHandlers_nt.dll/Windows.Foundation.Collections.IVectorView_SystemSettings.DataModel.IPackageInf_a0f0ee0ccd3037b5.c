/*
 * XREFs of ??0?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAUIPackageInfo@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IVectorView_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IVectorView<SystemSettings::DataModel::IPackageInfo *>::IVectorView<SystemSettings::DataModel::IPackageInfo *>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVectorView_impl<SystemSettings::DataModel::IPackageInfo *,1>::IVectorView_impl<SystemSettings::DataModel::IPackageInfo *,1>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IVectorView_impl<SystemSettings::DataModel::IPackageInfo *,1>::`vftable';
  return result;
}
