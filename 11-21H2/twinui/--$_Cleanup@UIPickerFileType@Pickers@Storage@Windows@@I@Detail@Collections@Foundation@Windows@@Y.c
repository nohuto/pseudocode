/*
 * XREFs of ??$_Cleanup@UIPickerFileType@Pickers@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIPickerFileType@Pickers@Storage@3@I@Z @ 0x1803387BC
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIPickerFileType@Pickers@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@123@IPEAPEAUIPickerFileType@Pickers@Storage@3@PEAI@Z @ 0x1803388FC (--$_IteratorGetMany@U-$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collectio.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIPickerFileType@Pickers@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@123@IIPEAPEAUIPickerFileType@Pickers@Storage@3@PEAI@Z @ 0x180338AE0 (--$_VectorGetMany@U-$IVectorView_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collectio.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIPickerFileType@Pickers@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@123@IIPEAPEAUIPickerFileType@Pickers@Storage@3@PEAI@Z @ 0x180338CC8 (--$_VectorGetMany@U-$IVector_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@F.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::Storage::Pickers::IPickerFileType,unsigned int>(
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
