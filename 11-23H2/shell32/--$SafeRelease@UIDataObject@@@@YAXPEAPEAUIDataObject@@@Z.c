/*
 * XREFs of ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DB5D4
 * Callers:
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x180024670 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800252C0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x180045190 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     ??1CExeDropTarget@@EEAA@XZ @ 0x18005AA8C (--1CExeDropTarget@@EEAA@XZ.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x18005D504 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??1CCopyAsPathMenu@@EEAA@XZ @ 0x1800607E4 (--1CCopyAsPathMenu@@EEAA@XZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800DB43C (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800DB4EC (--1CFSDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x1801A7380 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802BE100 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x180372360 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180394D80 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1803AF310 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x1803E8220 (--1CPFDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1803E8E70 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1803F0A84 (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18040C440 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x180424888 (--1CSummaryPage@@EEAA@XZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804303B0 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18044E380 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1804549F0 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1804C0B68 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CFSDropTargetHelper@@QEAA@XZ @ 0x18055A540 (--1CFSDropTargetHelper@@QEAA@XZ.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055AB50 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x18056977C (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x180577DE0 (-DragLeave@CIDLDropTarget@@UEAAJXZ.c)
 *     ??1CCopyThread@@EEAA@XZ @ 0x1805C20F8 (--1CCopyThread@@EEAA@XZ.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1805C2260 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ??1CCopyMoveToMenu@@EEAA@XZ @ 0x1805DE6A0 (--1CCopyMoveToMenu@@EEAA@XZ.c)
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x18067E1F0 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x180697980 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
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
