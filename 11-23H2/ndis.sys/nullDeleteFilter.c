/*
 * XREFs of ?nullDeleteFilter@@YAXPEAU_X_FILTER@@@Z
 * Callers:
 *     ?ndisMCleanupMiniportBlockOnStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     NdisFreeRWLock
 */

void __fastcall nullDeleteFilter(PNDIS_RW_LOCK_EX *P)
{
  NdisFreeRWLock(P[36]);
  ExFreePoolWithTag(P, 0);
}
