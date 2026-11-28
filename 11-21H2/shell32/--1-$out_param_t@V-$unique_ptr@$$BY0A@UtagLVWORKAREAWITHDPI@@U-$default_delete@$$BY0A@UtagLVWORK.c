/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180065534
 * Callers:
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849____::_1_::dtor$1 @ 0x18011EC4C (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bc_ea_18011EC4C.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d____::_1_::dtor$1 @ 0x18011EE41 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a_ea_18011EE41.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b____::_1_::dtor$1 @ 0x18011F011 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd_ea_18011F011.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0____::_1_::dtor$1 @ 0x18011F20B (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d_ea_18011F20B.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72____::_1_::dtor$1 @ 0x18011F407 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf7_ea_18011F407.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e____::_1_::dtor$1 @ 0x18011F5FD (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509_ea_18011F5FD.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24____::_1_::dtor$1 @ 0x18011F7C3 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197_ea_18011F7C3.c)
 *     __lambda_e76fa552b8bbd328c864ced133d05463_::operator()_::_1_::dtor$1 @ 0x18012034D (__lambda_e76fa552b8bbd328c864ced133d05463_--operator()_--_1_--dtor$1.c)
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$1 @ 0x18014FE41 (_CListViewHost--UpdateIconSpacing_--_1_--dtor$1.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$17 @ 0x1801501CC (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$17.c)
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$1 @ 0x18015020B (_CListViewHost--GetImageManagerForPosition_--_1_--dtor$1.c)
 *     _CListViewHost::PrepareImageManagersPerWorkArea_::_1_::dtor$1 @ 0x1801528FF (_CListViewHost--PrepareImageManagersPerWorkArea_--_1_--dtor$1.c)
 *     _CListViewHost::GetDPIForPoint_::_1_::dtor$1 @ 0x1804AAEA9 (_CListViewHost--GetDPIForPoint_--_1_--dtor$1.c)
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
