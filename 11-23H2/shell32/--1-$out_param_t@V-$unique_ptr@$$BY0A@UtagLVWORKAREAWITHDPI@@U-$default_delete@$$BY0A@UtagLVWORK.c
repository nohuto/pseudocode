/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180091624
 * Callers:
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400____::_1_::dtor$1 @ 0x180129164 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd3_ea_180129164.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e____::_1_::dtor$1 @ 0x180129380 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7_ea_180129380.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153____::_1_::dtor$1 @ 0x18012956F (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b64_ea_18012956F.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee____::_1_::dtor$1 @ 0x180129797 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c32_ea_180129797.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9____::_1_::dtor$1 @ 0x1801299BA (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3_ea_1801299BA.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04____::_1_::dtor$1 @ 0x180129BDA (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401_ea_180129BDA.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186____::_1_::dtor$1 @ 0x180129DBD (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5ac_ea_180129DBD.c)
 *     __lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_::operator()_::_1_::dtor$1 @ 0x18012B599 (__lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_--operator()_--_1_--dtor$1.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$17 @ 0x1801864BA (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$17.c)
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$1 @ 0x180186546 (_CListViewHost--GetImageManagerForPosition_--_1_--dtor$1.c)
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$1 @ 0x180186F82 (_CListViewHost--UpdateIconSpacing_--_1_--dtor$1.c)
 *     _CListViewHost::PrepareImageManagersPerWorkArea_::_1_::dtor$1 @ 0x180187707 (_CListViewHost--PrepareImageManagersPerWorkArea_--_1_--dtor$1.c)
 *     _CListViewHost::GetDPIForPoint_::_1_::dtor$1 @ 0x18055FADE (_CListViewHost--GetDPIForPoint_--_1_--dtor$1.c)
 * Callees:
 *     <none>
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
      CZeroInitNew::operator delete(v1);
  }
}
