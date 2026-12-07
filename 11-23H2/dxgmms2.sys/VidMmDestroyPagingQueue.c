/*
 * XREFs of ?VidMmDestroyPagingQueue@@YAXPEAVVIDMM_DEVICE@@PEAVVIDMM_PAGING_QUEUE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyPagingQueue@VIDMM_DEVICE@@QEAAXPEAVVIDMM_PAGING_QUEUE@@@Z
 */

void __fastcall VidMmDestroyPagingQueue(struct VIDMM_DEVICE *a1, struct _LIST_ENTRY *a2)
{
  VIDMM_DEVICE::DestroyPagingQueue(a1, a2);
}
