/*
 * XREFs of ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x180168518
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180064ED0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849____::_1_::dtor$0 @ 0x18011EC40 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849_.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d____::_1_::dtor$0 @ 0x18011EE35 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_5a69f523c464dbd8738a04401641bc5d_.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b____::_1_::dtor$0 @ 0x18011F005 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_62f486b1ddbb9f97eccd1bcbea18a09b_.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0____::_1_::dtor$0 @ 0x18011F1FF (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0_.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72____::_1_::dtor$0 @ 0x18011F3FB (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a66deb49675a613b9bf770d3697e7e72_.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e____::_1_::dtor$0 @ 0x18011F5F1 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_cb7be5f59df569cb5509d857e5a3639e_.c)
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24____::_1_::dtor$0 @ 0x18011F7B7 (_CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_effc312df19f91dfb197992cf01b5f24_.c)
 *     __lambda_e76fa552b8bbd328c864ced133d05463_::operator()_::_1_::dtor$0 @ 0x180120341 (__lambda_e76fa552b8bbd328c864ced133d05463_--operator()_--_1_--dtor$0.c)
 *     _DesktopIconLayoutDataModel::ValidateDataModelIntegrity_::_1_::dtor$2 @ 0x18014FD82 (_DesktopIconLayoutDataModel--ValidateDataModelIntegrity_--_1_--dtor$2.c)
 *     _DesktopCopier::GenerateBaseDesktopIfNeeded_::_1_::dtor$0 @ 0x18014FE2F (_DesktopCopier--GenerateBaseDesktopIfNeeded_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$1 @ 0x18014FE77 (_IconLayoutEngine--UpdateIconGridSize_--_1_--dtor$1.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$0 @ 0x180150172 (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$0.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$16 @ 0x1801501BA (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$16.c)
 *     _CRegistryVerbArray::AddStateRepoVerbs_::_1_::dtor$7 @ 0x1801501F9 (_CRegistryVerbArray--AddStateRepoVerbs_--_1_--dtor$7.c)
 *     _CListViewHost::GetWorkAreasWithDPI_::_1_::dtor$1 @ 0x18015022F (_CListViewHost--GetWorkAreasWithDPI_--_1_--dtor$1.c)
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$3 @ 0x180151F98 (_DesktopData--GetDataForTracelog_--_1_--dtor$3.c)
 *     _DesktopMatcher::GetCompatibility_::_1_::dtor$0 @ 0x180152010 (_DesktopMatcher--GetCompatibility_--_1_--dtor$0.c)
 *     _CListViewHost::GetDPIForPoint_::_1_::dtor$0 @ 0x1804AAE9D (_CListViewHost--GetDPIForPoint_--_1_--dtor$0.c)
 *     __lambda_cbf65a7898a14a46ff967d121562a5cc_::operator()_::_1_::dtor$3 @ 0x1804E7D24 (__lambda_cbf65a7898a14a46ff967d121562a5cc_--operator()_--_1_--dtor$3.c)
 *     _DesktopData::LooksTheSameToTheUser_::_1_::dtor$0 @ 0x1806073D3 (_DesktopData--LooksTheSameToTheUser_--_1_--dtor$0.c)
 *     _DesktopData::LooksTheSameToTheUser_::_1_::dtor$1 @ 0x1806073DF (_DesktopData--LooksTheSameToTheUser_--_1_--dtor$1.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
