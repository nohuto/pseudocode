/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180058750
 * Callers:
 *     GetClipFormatFlags @ 0x180027178 (GetClipFormatFlags.c)
 *     Def_ArePasteEffectsAvailable @ 0x1800288F0 (Def_ArePasteEffectsAvailable.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1800586B0 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1801A75E0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801A81E0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801B2C7A (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     DeleteItemsInDataObject @ 0x1802A1DD0 (DeleteItemsInDataObject.c)
 *     SimulateDropWithPasteSucceeded @ 0x1802A6C10 (SimulateDropWithPasteSucceeded.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1802BF408 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802ED944 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802EE6C0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x18036BE00 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180371820 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E8D30 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040C4B0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18040EA0C (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     DataObj_SaveToFile @ 0x18055990C (DataObj_SaveToFile.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18055D0B8 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18055D41C (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180643160 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1806705F0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18005F9E8 (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 */

__int64 __fastcall DataObj_GetDWORD(struct IDataObject *a1, unsigned int a2, unsigned int a3)
{
  int BlobWithIndex; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  BlobWithIndex = DataObj_GetBlobWithIndex(a1, a2, -1, &v7, 4u);
  v5 = v7;
  if ( BlobWithIndex < 0 )
    return a3;
  return v5;
}
