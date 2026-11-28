/*
 * XREFs of ??$_Cleanup@UISettingItem@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUISettingItem@DataModel@SystemSettings@@I@Z @ 0x18002DF68
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUISettingItem@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@123@IPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x18002F1F8 (--$_IteratorGetMany@U-$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUISettingItem@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@123@IIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x1800305DC (--$_VectorGetMany@U-$IVectorView_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUISettingItem@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@123@IIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x1800307C4 (--$_VectorGetMany@U-$IVector_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Fou.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<SystemSettings::DataModel::ISettingItem,unsigned int>(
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
