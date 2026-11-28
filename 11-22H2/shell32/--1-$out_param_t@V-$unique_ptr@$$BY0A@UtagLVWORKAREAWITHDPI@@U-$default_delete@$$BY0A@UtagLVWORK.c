/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800A52AC
 * Callers:
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234b84a4ddae4be____::_1_::dtor$1 @ 0x180127B3A (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_166854efd9906dccc234_ea_180127B3A.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_22f49c2283784d0d1c74d01f2cf58d10____::_1_::dtor$1 @ 0x180127D54 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_22f49c2283784d0d1c74_ea_180127D54.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e208da5f947b35____::_1_::dtor$1 @ 0x180127F43 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2bdec5bef8754d9be9e2_ea_180127F43.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_6cb53d24f1d57f24b07e512624defb44____::_1_::dtor$1 @ 0x180128160 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_6cb53d24f1d57f24b07e_ea_180128160.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_961572f683e1d40c0c4f7a02e972546f____::_1_::dtor$1 @ 0x180128345 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_961572f683e1d40c0c4f_ea_180128345.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b4168a64847971c5ab3dcbec44918318____::_1_::dtor$1 @ 0x180128566 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b4168a64847971c5ab3d_ea_180128566.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107156436198c2b____::_1_::dtor$1 @ 0x18012878B (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107_ea_18012878B.c)
 *     __lambda_3aedc04e9134e3b78c29e3ad795d013b_::operator()_::_1_::dtor$1 @ 0x180129969 (__lambda_3aedc04e9134e3b78c29e3ad795d013b_--operator()_--_1_--dtor$1.c)
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$1 @ 0x18018633A (_CListViewHost--UpdateIconSpacing_--_1_--dtor$1.c)
 *     _CListViewHost::PrepareImageManagersPerWorkArea_::_1_::dtor$1 @ 0x18018635E (_CListViewHost--PrepareImageManagersPerWorkArea_--_1_--dtor$1.c)
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$1 @ 0x1801869C4 (_CListViewHost--GetImageManagerForPosition_--_1_--dtor$1.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$17 @ 0x180186A30 (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$17.c)
 *     _CListViewHost::GetDPIForPoint_::_1_::dtor$1 @ 0x1805603BE (_CListViewHost--GetDPIForPoint_--_1_--dtor$1.c)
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
