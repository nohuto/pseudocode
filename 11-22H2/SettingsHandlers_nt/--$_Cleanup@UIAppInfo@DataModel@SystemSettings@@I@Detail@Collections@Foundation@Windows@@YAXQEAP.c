/*
 * XREFs of ??$_Cleanup@UIAppInfo@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIAppInfo@DataModel@SystemSettings@@I@Z @ 0x18023230C
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIAppInfo@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@123@IPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180232688 (--$_IteratorGetMany@U-$IIterator_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Fou.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIAppInfo@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@123@IIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180232A7C (--$_VectorGetMany@U-$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Fou.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIAppInfo@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@123@IIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180232D58 (--$_VectorGetMany@U-$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundat.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<SystemSettings::DataModel::IAppInfo,unsigned int>(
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
