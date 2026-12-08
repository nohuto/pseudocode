/*
 * XREFs of ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z
 *     ?_Unmarshal@CFSDropTargetHelper@@AEAAJXZ
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ
 *     ?QueryService@CEnumThread@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJPEAPEAUIShellItem@@@Z
 *     ?UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::operator()
 * Callees:
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CMarshaledInterface::_Unmarshal(
        CMarshaledInterface *this,
        const struct _GUID *a2,
        void **a3,
        char a4)
{
  __int64 v5; // rbx
  unsigned int v7; // edi
  IStream *v8; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  struct IShellItem v12; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)this;
  v7 = -2147467259;
  if ( *(_QWORD *)this )
  {
    v11 = 0LL;
    if ( a4 || *(_DWORD *)(v5 + 24) != 2 )
    {
      *(_QWORD *)this = 0LL;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v11, v5);
      v5 = v11;
    }
    else
    {
      v12.lpVtbl = (struct IShellItemVtbl *)v5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      v12.lpVtbl = 0LL;
      v11 = v5;
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v12);
    }
    *a3 = 0LL;
    if ( *(_DWORD *)(v5 + 24) == 2 )
    {
      InterfaceAndReleaseStream = AgileGitPtr::CopyLocal((AgileGitPtr *)(v5 + 32), a2, a3);
    }
    else
    {
      v8 = *(IStream **)(v5 + 16);
      *(_QWORD *)(v5 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v8, a2, a3);
    }
    v7 = InterfaceAndReleaseStream;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v11);
  }
  return v7;
}
