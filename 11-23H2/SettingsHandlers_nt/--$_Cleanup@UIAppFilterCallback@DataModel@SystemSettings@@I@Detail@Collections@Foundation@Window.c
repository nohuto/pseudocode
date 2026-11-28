/*
 * XREFs of ??$_Cleanup@UIAppFilterCallback@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIAppFilterCallback@DataModel@SystemSettings@@I@Z @ 0x1802322BC
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@123@IPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z @ 0x180232598 (--$_IteratorGetMany@U-$IIterator_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Colle.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@123@IIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z @ 0x180232988 (--$_VectorGetMany@U-$IVectorView_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Colle.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@123@IIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z @ 0x180232C64 (--$_VectorGetMany@U-$IVector_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collectio.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<SystemSettings::DataModel::IAppFilterCallback,unsigned int>(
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
