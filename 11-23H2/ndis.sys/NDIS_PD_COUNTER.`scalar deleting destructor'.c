/*
 * XREFs of ??_GNDIS_PD_COUNTER@@QEAAPEAXI@Z
 * Callers:
 *     ?ndisFreePDRSSObjects@@YAXPEAU_LIST_ENTRY@@0@Z
 *     ?NdisPDPIAcquireReceiveQueues@@YAJPEAUNDIS_PD_PROVIDER_HANDLE__@@PEBU_NDIS_PD_ACQUIRE_QUEUES_PARAMETERS@@PEAPEAU_NDIS_PD_QUEUE@@PEAKPEAU_NDIS_PD_QUEUE_PARAMETERS@@33@Z
 *     ?NdisPDPIAllocateCounter@@YAJPEAUNDIS_PD_PROVIDER_HANDLE__@@PEBU_NDIS_PD_COUNTER_PARAMETERS@@PEAPEAUNDIS_PD_COUNTER_HANDLE__@@@Z
 *     ?NdisPDPIFreeCounter@@YAXPEAUNDIS_PD_COUNTER_HANDLE__@@@Z
 * Callees:
 *     <none>
 */

UNICODE_STRING *__fastcall NDIS_PD_COUNTER::`scalar deleting destructor'(UNICODE_STRING *P)
{
  RtlFreeUnicodeString(P + 6);
  RtlFreeUnicodeString(P + 7);
  if ( P )
  {
    ExFreePoolWithTag(P, 'nADN');
  }
  return P;
}
