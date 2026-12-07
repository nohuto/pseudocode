/*
 * XREFs of ?ndisCleanupPDQAWM@@YAXPEAUNDIS_PD_QUEUE_AWM_STATE@@@Z
 * Callers:
 *     ?ndisFreePDRSSObjects@@YAXPEAU_LIST_ENTRY@@0@Z
 *     ?NdisPDPIFreeQueue@@YAXPEAU_NDIS_PD_QUEUE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisCleanupPDQAWM(struct NDIS_PD_QUEUE_AWM_STATE *a1)
{
  if ( *((_BYTE *)a1 + 4) )
  {
    if ( *((_BYTE *)a1 + 6) )
    {
      KeFlushQueuedDpcs();
    }
    *((_QWORD *)a1 + 1) = 0LL;
  }
}
