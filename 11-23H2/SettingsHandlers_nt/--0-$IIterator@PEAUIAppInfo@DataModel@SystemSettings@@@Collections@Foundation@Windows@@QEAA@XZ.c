/*
 * XREFs of ??0?$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x180233168
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180233378 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$IIterator@PEAUIAppInfo@Data.c)
 * Callees:
 *     ??0?$IIterator_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x1802331C8 (--0-$IIterator_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@Q.c)
 */

_QWORD *Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>::IIterator<SystemSettings::DataModel::IAppInfo *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::IAppInfo *,1>::IIterator_impl<SystemSettings::DataModel::IAppInfo *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::IAppInfo *,1>::`vftable';
  return result;
}
