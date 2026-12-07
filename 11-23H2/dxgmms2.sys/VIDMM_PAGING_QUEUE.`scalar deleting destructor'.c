/*
 * XREFs of ??_GVIDMM_PAGING_QUEUE@@QEAAPEAXI@Z
 * Callers:
 *     ?CreatePagingQueue@VIDMM_DEVICE@@QEAAJIHPEAPEAVVIDMM_PAGING_QUEUE@@@Z
 *     ?DestroyPagingQueue@VIDMM_DEVICE@@QEAAXPEAVVIDMM_PAGING_QUEUE@@@Z
 * Callees:
 *     ??1VIDMM_PAGING_QUEUE@@QEAA@XZ
 */

struct _LIST_ENTRY *__fastcall VIDMM_PAGING_QUEUE::`scalar deleting destructor'(struct _LIST_ENTRY *P)
{
  VIDMM_PAGING_QUEUE::~VIDMM_PAGING_QUEUE(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
