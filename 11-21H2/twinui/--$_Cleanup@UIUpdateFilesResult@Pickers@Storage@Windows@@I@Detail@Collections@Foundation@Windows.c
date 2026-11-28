/*
 * XREFs of ??$_Cleanup@UIUpdateFilesResult@Pickers@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIUpdateFilesResult@Pickers@Storage@3@I@Z @ 0x18033153C
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@U?$AggregateType@PEAVUpdateFilesResult@Pickers@Storage@Windows@@PEAUIUpdateFilesResult@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIUpdateFilesResult@Pickers@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@U?$AggregateType@PEAVUpdateFilesResult@Pickers@Storage@Windows@@PEAUIUpdateFilesResult@234@@Internal@Foundation@Windows@@$00@123@IPEAPEAUIUpdateFilesResult@Pickers@Storage@3@PEAI@Z @ 0x18033158C (--$_IteratorGetMany@U-$IIterator_impl@U-$AggregateType@PEAVUpdateFilesResult@Pickers@Storage@Win.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@U?$AggregateType@PEAVUpdateFilesResult@Pickers@Storage@Windows@@PEAUIUpdateFilesResult@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIUpdateFilesResult@Pickers@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@U?$AggregateType@PEAVUpdateFilesResult@Pickers@Storage@Windows@@PEAUIUpdateFilesResult@234@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUIUpdateFilesResult@Pickers@Storage@3@PEAI@Z @ 0x18033167C (--$_VectorGetMany@U-$IVectorView_impl@U-$AggregateType@PEAVUpdateFilesResult@Pickers@Storage@Win.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::Storage::Pickers::IUpdateFilesResult,unsigned int>(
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
