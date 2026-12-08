/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 * Callers:
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z
 *     ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?_Initialize@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z
 *     ?_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Init@CMNEnumTask@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@@Z
 *     ?Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@AEBU_tagpropertykey@@PEAUISuggestFilterCallback@@@Z
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z
 *     ?Initialize@CGetSupportStatusTask@@QEAAJPEAUIShellItem@@PEAUIFolderView2@@H@Z
 *     ?Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z
 *     ?Initialize@CVerbStateTask@@UEAAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExplorerCommand@@PEAUHKEY__@@PEBGI@Z
 *     ?InitializeEnum@CMCEnumJob@@QEAAJPEAUIClassFactory@@@Z
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 *     ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z
 *     ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z
 *     ExecuteItemCommandAsync
 * Callees:
 *     ??0CMarshalStream@CMarshaledInterface@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        struct IUnknown *a1,
        const IID *a2,
        struct IUnknown **a3,
        int *a4)
{
  void *v8; // rax
  CMarshaledInterface::CMarshalStream *v9; // rax
  int v10; // r9d
  struct IUnknownVtbl *lpVtbl; // rbx
  struct IUnknown *v12; // r8
  HRESULT v13; // edi
  void *v15; // [rsp+20h] [rbp-18h] BYREF
  struct IShellItem v16; // [rsp+40h] [rbp+8h] BYREF

  a1->lpVtbl = 0LL;
  v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v8;
  if ( v8 )
  {
    v9 = CMarshaledInterface::CMarshalStream::CMarshalStream((CMarshaledInterface::CMarshalStream *)v8);
    v16.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v16, (__int64)v9);
    v10 = *a4;
    lpVtbl = (struct IUnknownVtbl *)v16.lpVtbl;
    v12 = *a3;
    v15 = 0LL;
    v13 = CMarshaledInterface::CMarshalStream::RuntimeClassInitialize((__int64)v16.lpVtbl, a2, v12, v10);
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
      a1->lpVtbl = lpVtbl;
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v16);
      return 0LL;
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v15);
  return (unsigned int)v13;
}
