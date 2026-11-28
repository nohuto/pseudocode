/*
 * XREFs of ??$_Cleanup@UIItemCommand@Storage@Internal@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIItemCommand@Storage@Internal@3@I@Z @ 0x1805B77E4
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PEAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@123@IPEAPEAUIItemCommand@Storage@Internal@3@PEAI@Z @ 0x1805B7834 (--$_IteratorGetMany@U-$IIterator_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PEAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@123@IIPEAPEAUIItemCommand@Storage@Internal@3@PEAI@Z @ 0x1805B7928 (--$_VectorGetMany@U-$IVectorView_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PEAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@123@IIPEAPEAUIItemCommand@Storage@Internal@3@PEAI@Z @ 0x1805B7A24 (--$_VectorGetMany@U-$IVector_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Fou.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::Internal::Storage::IItemCommand,unsigned int>(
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
