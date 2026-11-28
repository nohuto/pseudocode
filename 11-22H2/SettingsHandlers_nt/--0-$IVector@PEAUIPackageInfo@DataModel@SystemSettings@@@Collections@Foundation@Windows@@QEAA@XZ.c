/*
 * XREFs of ??0?$IVector@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x180233240
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVector@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAUIPackageInfo@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802333F0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$IVector@PEAUIPackageInfo@Da.c)
 * Callees:
 *     ??0?$IVector_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x180233348 (--0-$IVector_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@.c)
 */

_QWORD *Windows::Foundation::Collections::IVector<SystemSettings::DataModel::IPackageInfo *>::IVector<SystemSettings::DataModel::IPackageInfo *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::IPackageInfo *,1>::IVector_impl<SystemSettings::DataModel::IPackageInfo *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::IPackageInfo *,1>::`vftable';
  return result;
}
