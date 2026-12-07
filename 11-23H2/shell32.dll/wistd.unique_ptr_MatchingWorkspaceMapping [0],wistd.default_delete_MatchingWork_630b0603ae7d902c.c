/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     __lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_::operator()_::_1_::dtor$0
 *     _CListViewHost::GetDPIForPoint_::_1_::dtor$0
 *     _CListViewHost::GetWorkAreasWithDPI_::_1_::dtor$1
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400____::_1_::dtor$0
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e____::_1_::dtor$0
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153____::_1_::dtor$0
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee____::_1_::dtor$0
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9____::_1_::dtor$0
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_de77f4e0a2ccdebc8401cba44918ca04____::_1_::dtor$0
 *     _CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e1ef3637dfc86eedb5aceeb3cd3f0186____::_1_::dtor$0
 *     _CListViewHost::PrepareImageManagersPerWorkArea_::_1_::dtor$0
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$0
 *     _DesktopCopier::GenerateBaseDesktopIfNeeded_::_1_::dtor$0
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$2
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$3
 *     _DesktopData::LooksTheSameToTheUser_::_1_::dtor$0
 *     _DesktopData::LooksTheSameToTheUser_::_1_::dtor$1
 *     _DesktopMatcher::GetCompatibility_::_1_::dtor$0
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$1
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CZeroInitNew::operator delete(v1);
  }
}
