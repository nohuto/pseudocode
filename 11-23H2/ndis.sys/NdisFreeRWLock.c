/*
 * XREFs of NdisFreeRWLock
 * Callers:
 *     ?EthDeleteFilter@@YAXPEAU_X_FILTER@@@Z
 *     ?ndisVerifyNdisFreeRWLock@@YAXPEAU_NDIS_RW_LOCK_EX@@@Z
 *     ?nullCreateFilter@@YAEPEAPEAU_X_FILTER@@@Z
 *     ?nullDeleteFilter@@YAXPEAU_X_FILTER@@@Z
 *     ndisUnloadPeriodicReceives
 * Callees:
 *     ?ndisFreePerProcessorSlot@@YAXPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 */

void __stdcall NdisFreeRWLock(PNDIS_RW_LOCK_EX Lock)
{
  *(_DWORD *)Lock |= 0xFFFFFF7F;
  ndisFreePerProcessorSlot(*((_QWORD *)Lock + 4), 0x7772444EuLL);
  ExFreePoolWithTag(Lock, 'wrDN');
}
