/*
 * XREFs of ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DADE4
 * Callers:
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x18001FDA0 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800201F0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x180049B70 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     ??1CExeDropTarget@@EEAA@XZ @ 0x180059A8C (--1CExeDropTarget@@EEAA@XZ.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x18005C174 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??1CCopyAsPathMenu@@EEAA@XZ @ 0x18005F1D4 (--1CCopyAsPathMenu@@EEAA@XZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800DAC4C (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800DACFC (--1CFSDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x1801A6F10 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802BE2A0 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x180372B70 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803955A0 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1803AFB30 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x1803E8A40 (--1CPFDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1803E9690 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1803F12A4 (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18040CC60 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x1804250A8 (--1CSummaryPage@@EEAA@XZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180430BD0 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18044EBA0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x180455210 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1804C11F8 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CFSDropTargetHelper@@QEAA@XZ @ 0x18055AE20 (--1CFSDropTargetHelper@@QEAA@XZ.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055B430 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x18056A05C (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x1805786C0 (-DragLeave@CIDLDropTarget@@UEAAJXZ.c)
 *     ??1CCopyThread@@EEAA@XZ @ 0x1805C2A08 (--1CCopyThread@@EEAA@XZ.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1805C2B70 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ??1CCopyMoveToMenu@@EEAA@XZ @ 0x1805DEFB0 (--1CCopyMoveToMenu@@EEAA@XZ.c)
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x18067EC30 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1806983C0 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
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
