/*
 * XREFs of ?GetMany@?$IVectorView_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIPickerFileType@Pickers@Storage@4@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIPickerFileType@Pickers@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@123@IIPEAPEAUIPickerFileType@Pickers@Storage@3@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<Windows::Storage::Pickers::IPickerFileType *,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::Storage::Pickers::IPickerFileType *,1>,Windows::Storage::Pickers::IPickerFileType *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
