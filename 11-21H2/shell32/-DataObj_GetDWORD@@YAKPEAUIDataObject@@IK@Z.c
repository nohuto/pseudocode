/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180223728
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x180003838 (Def_ArePasteEffectsAvailable.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022D330 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x180230108 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     DeleteItemsInDataObject @ 0x18025F870 (DeleteItemsInDataObject.c)
 *     SimulateDropWithPasteSucceeded @ 0x1802643B0 (SimulateDropWithPasteSucceeded.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18027A504 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18029CA30 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18029E964 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18029EC04 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802A0090 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180362AF0 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18038B9E0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18038E660 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     DataObj_SaveToFile @ 0x1804B3314 (DataObj_SaveToFile.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1804B7110 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804B76A0 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1804B7A04 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     GetClipFormatFlags @ 0x1804B8C30 (GetClipFormatFlags.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x1805944CC (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805C34B0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x180003770 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 */

__int64 __fastcall DataObj_GetDWORD(struct IDataObject *a1, __int16 a2, unsigned int a3)
{
  int Blob; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+48h] [rbp+20h] BYREF

  Blob = DataObj_GetBlob(a1, a2, &v7, 4u);
  v5 = v7;
  if ( Blob < 0 )
    return a3;
  return v5;
}
