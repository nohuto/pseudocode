/*
 * XREFs of ??_GNDIS_PD_FILTER@@QEAAPEAXI@Z
 * Callers:
 *     ?NdisPDPIClearReceiveFilter@@YAXPEAUNDIS_PD_FILTER_HANDLE__@@@Z
 *     ?NdisPDPISetReceiveFilter@@YAJPEAUNDIS_PD_PROVIDER_HANDLE__@@PEBU_NDIS_PD_FILTER_PARAMETERS@@PEAPEAUNDIS_PD_FILTER_HANDLE__@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NDIS_PD_FILTER::`scalar deleting destructor'(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[13];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  ExFreePoolWithTag(P, 'fADN');
  return P;
}
