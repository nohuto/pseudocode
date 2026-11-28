/*
 * XREFs of ??$_Cleanup@UIAppInfo@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIAppInfo@DataModel@SystemSettings@@I@Z @ 0x180201F74
 * Callers:
 *     ?GetMany@?$IIterator_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180206BE0 (-GetMany@-$IIterator_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Wind.c)
 *     ?GetMany@?$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180206EC0 (-GetMany@-$IVectorView_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Wi.c)
 *     ?GetMany@?$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x1802071C0 (-GetMany@-$IVector_impl@PEAUIAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Window.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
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
