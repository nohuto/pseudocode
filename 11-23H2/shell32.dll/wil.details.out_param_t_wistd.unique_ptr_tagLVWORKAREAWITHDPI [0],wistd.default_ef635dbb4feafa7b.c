/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     __lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_::operator()_::_1_::dtor$1
 *     _CListViewHost::GetDPIForPoint_::_1_::dtor$1
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$1
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400____::_1_::dtor$1
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e____::_1_::dtor$1
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153____::_1_::dtor$1
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee____::_1_::dtor$1
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9____::_1_::dtor$1
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04____::_1_::dtor$1
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186____::_1_::dtor$1
 *     _CListViewHost::PrepareImageManagersPerWorkArea_::_1_::dtor$1
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$17
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$1
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      CZeroInitNew::operator delete(v1);
    }
  }
}
