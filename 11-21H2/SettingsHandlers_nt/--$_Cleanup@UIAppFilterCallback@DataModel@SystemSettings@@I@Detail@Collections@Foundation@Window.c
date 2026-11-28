/*
 * XREFs of ??$_Cleanup@UIAppFilterCallback@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIAppFilterCallback@DataModel@SystemSettings@@I@Z @ 0x180201F24
 * Callers:
 *     ?GetMany@?$IIterator_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z @ 0x180206AF0 (-GetMany@-$IIterator_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Found.c)
 *     ?GetMany@?$IVectorView_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z @ 0x180206DC0 (-GetMany@-$IVectorView_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Fou.c)
 *     ?GetMany@?$IVector_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z @ 0x1802070C0 (-GetMany@-$IVector_impl@PEAUIAppFilterCallback@DataModel@SystemSettings@@$00@Collections@Foundat.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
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
