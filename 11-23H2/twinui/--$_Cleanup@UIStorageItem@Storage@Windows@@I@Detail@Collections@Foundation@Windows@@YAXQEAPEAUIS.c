/*
 * XREFs of ??$_Cleanup@UIStorageItem@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIStorageItem@Storage@3@I@Z @ 0x1801599BC
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIStorageItem@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIStorageItem@Storage@Windows@@$00@123@IPEAPEAUIStorageItem@Storage@3@PEAI@Z @ 0x180159AD4 (--$_IteratorGetMany@U-$IIterator_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundati.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIStorageItem@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIStorageItem@Storage@Windows@@$00@123@IIPEAPEAUIStorageItem@Storage@3@PEAI@Z @ 0x180159BC4 (--$_VectorGetMany@U-$IVectorView_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundati.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIStorageItem@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIStorageItem@Storage@Windows@@$00@123@IIPEAPEAUIStorageItem@Storage@3@PEAI@Z @ 0x180159CB8 (--$_VectorGetMany@U-$IVector_impl@PEAUIStorageItem@Storage@Windows@@$00@Collections@Foundation@W.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::Storage::IStorageItem,unsigned int>(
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
