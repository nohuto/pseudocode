/*
 * XREFs of ??0?$IVector@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x18023321C
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVector@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAUIAppInfo@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802333CC (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$IVector@PEAUIAppInfo@DataMo.c)
 * Callees:
 *     ??0?$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x180233330 (--0-$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEA.c)
 */

_QWORD *Windows::Foundation::Collections::IVector<SystemSettings::DataModel::IAppInfo *>::IVector<SystemSettings::DataModel::IAppInfo *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::IAppInfo *,1>::IVector_impl<SystemSettings::DataModel::IAppInfo *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IVector_impl<SystemSettings::DataModel::IAppInfo *,1>::`vftable';
  return result;
}
