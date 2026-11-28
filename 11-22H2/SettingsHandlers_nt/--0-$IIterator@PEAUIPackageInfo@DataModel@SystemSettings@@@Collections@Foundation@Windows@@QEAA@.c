/*
 * XREFs of ??0?$IIterator@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x18023318C
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IIterator@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180233390 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$IIterator@PEAUIPackageInfo@.c)
 * Callees:
 *     ??0?$IIterator_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x1802331E0 (--0-$IIterator_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Window.c)
 */

_QWORD *Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IPackageInfo *>::IIterator<SystemSettings::DataModel::IPackageInfo *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::IPackageInfo *,1>::IIterator_impl<SystemSettings::DataModel::IPackageInfo *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::IPackageInfo *,1>::`vftable';
  return result;
}
