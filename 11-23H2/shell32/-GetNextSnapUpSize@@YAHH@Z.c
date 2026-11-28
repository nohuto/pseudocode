/*
 * XREFs of ?GetNextSnapUpSize@@YAHH@Z @ 0x180357748
 * Callers:
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x1803592E0 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x1803E1184 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1803E16E0 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetNextSnapUpSize(__int64 a1)
{
  int v1; // ebx
  __int64 result; // rax

  v1 = a1;
  for ( result = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(a1) + 80);
        (int)result < v1;
        result = (unsigned int)(2 * result) )
  {
    ;
  }
  return result;
}
