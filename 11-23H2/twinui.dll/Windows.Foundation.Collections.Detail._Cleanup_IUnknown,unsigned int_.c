/*
 * XREFs of ??$_Cleanup@UIUnknown@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIUnknown@@I@Z
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIUnknown@@$00@Collections@Foundation@Windows@@PEAUIUnknown@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIUnknown@@$00@123@IPEAPEAUIUnknown@@PEAI@Z
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIUnknown@@$00@Collections@Foundation@Windows@@PEAUIUnknown@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIUnknown@@$00@123@IIPEAPEAUIUnknown@@PEAI@Z
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIUnknown@@$00@Collections@Foundation@Windows@@PEAUIUnknown@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIUnknown@@$00@123@IIPEAPEAUIUnknown@@PEAI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<IUnknown,unsigned int>(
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
