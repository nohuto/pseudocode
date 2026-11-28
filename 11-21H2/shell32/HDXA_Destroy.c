/*
 * XREFs of HDXA_Destroy @ 0x18027B268
 * Callers:
 *     ??1CFindExtensionsMenu@@AEAA@XZ @ 0x180317FFC (--1CFindExtensionsMenu@@AEAA@XZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B3FD0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804B5F70 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1804DF1E4 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     HDXA_DeleteAll @ 0x18027B1E0 (HDXA_DeleteAll.c)
 */

BOOL __fastcall HDXA_Destroy(HDSA hdsa)
{
  BOOL result; // eax

  if ( hdsa )
  {
    HDXA_DeleteAll(hdsa);
    return DSA_Destroy(hdsa);
  }
  return result;
}
