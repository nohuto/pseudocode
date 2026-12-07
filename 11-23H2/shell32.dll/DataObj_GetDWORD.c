/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z
 *     DataObj_CanGoAsyncAndStartOpIfSo
 *     DataObj_SaveToFile
 *     Def_ArePasteEffectsAvailable
 *     DeleteItemsInDataObject
 *     GetClipFormatFlags
 *     SimulateDropWithPasteSucceeded
 * Callees:
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z
 */

__int64 __fastcall DataObj_GetDWORD(struct IDataObject *a1, __int16 a2, unsigned int a3)
{
  int BlobWithIndex; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  BlobWithIndex = DataObj_GetBlobWithIndex(a1, a2, -1, &v7, 4u);
  v5 = v7;
  if ( BlobWithIndex < 0 )
  {
    return a3;
  }
  return v5;
}
