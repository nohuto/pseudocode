/*
 * XREFs of ?VidMmCreatePagingQueue@@YAJPEAVVIDMM_DEVICE@@IHPEAPEAVVIDMM_PAGING_QUEUE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePagingQueue@VIDMM_DEVICE@@QEAAJIHPEAPEAVVIDMM_PAGING_QUEUE@@@Z
 */

__int64 __fastcall VidMmCreatePagingQueue(struct VIDMM_DEVICE *a1, int a2, __int64 a3, struct _LIST_ENTRY **a4)
{
  return VIDMM_DEVICE::CreatePagingQueue(a1, a2, a3, a4);
}
