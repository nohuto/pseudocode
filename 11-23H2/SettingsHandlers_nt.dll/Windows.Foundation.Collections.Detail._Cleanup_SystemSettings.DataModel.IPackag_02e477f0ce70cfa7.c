/*
 * XREFs of ??$_Cleanup@UIPackageInfo@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIPackageInfo@DataModel@SystemSettings@@I@Z
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIPackageInfo@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@123@IPEAPEAUIPackageInfo@DataModel@SystemSettings@@PEAI@Z
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIPackageInfo@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@123@IIPEAPEAUIPackageInfo@DataModel@SystemSettings@@PEAI@Z
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIPackageInfo@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@123@IIPEAPEAUIPackageInfo@DataModel@SystemSettings@@PEAI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<SystemSettings::DataModel::IPackageInfo,unsigned int>(
        _QWORD *a1,
        unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
