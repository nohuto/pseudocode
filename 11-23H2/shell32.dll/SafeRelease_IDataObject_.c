/*
 * XREFs of ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 * Callers:
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z
 *     ??1CCopyAsPathMenu@@EEAA@XZ
 *     ??1CCopyMoveToMenu@@EEAA@XZ
 *     ??1CCopyThread@@EEAA@XZ
 *     ??1CDelegateDropTarget@@MEAA@XZ
 *     ??1CEncryptionContextMenu@@MEAA@XZ
 *     ??1CExeDropTarget@@EEAA@XZ
 *     ??1CFolderMenu@@EEAA@XZ
 *     ??1CFSDropTarget@@EEAA@XZ
 *     ??1CFSDropTargetHelper@@QEAA@XZ
 *     ??1CPFDropTarget@@EEAA@XZ
 *     ??1CSummaryPage@@EEAA@XZ
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ
 *     ?DragLeave@CIDLDropTarget@@UEAAJXZ
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IDataObject>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
