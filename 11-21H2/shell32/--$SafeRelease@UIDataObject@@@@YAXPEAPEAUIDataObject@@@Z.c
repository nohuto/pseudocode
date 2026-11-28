/*
 * XREFs of ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800E3BF4
 * Callers:
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x1800310B8 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800E398C (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800E3A3C (--1CFSDropTarget@@EEAA@XZ.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18022DC30 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802798F0 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x18029C7C0 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18031E6D0 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x180337650 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x180361F74 (--1CPFDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x180362C20 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x180369FC8 (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18038B970 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x1803A3BC0 (--1CSummaryPage@@EEAA@XZ.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1803AE538 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803AF500 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ??1CExeDropTarget@@EEAA@XZ @ 0x1803CDFBC (--1CExeDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1803CE170 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803CE1E0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1803D4AC0 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18043A6D4 (--1CFolderMenu@@EEAA@XZ.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804B2E30 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CFSDropTargetHelper@@QEAA@XZ @ 0x1804B39D8 (--1CFSDropTargetHelper@@QEAA@XZ.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1804B4210 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B42E0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x1804DF5C0 (-DragLeave@CIDLDropTarget@@UEAAJXZ.c)
 *     ??1CCopyThread@@EEAA@XZ @ 0x1805278E0 (--1CCopyThread@@EEAA@XZ.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x180527A50 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ??1CCopyAsPathMenu@@EEAA@XZ @ 0x180541C08 (--1CCopyAsPathMenu@@EEAA@XZ.c)
 *     ??1CCopyMoveToMenu@@EEAA@XZ @ 0x180541C9C (--1CCopyMoveToMenu@@EEAA@XZ.c)
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x1805D15D0 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1805EABA0 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IDataObject>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
