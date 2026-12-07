/*
 * XREFs of ?ndisDereferenceAf@@YAXPEAU_NDIS_CO_AF_BLOCK@@@Z
 * Callers:
 *     NdisClMakeCall
 *     NdisClNotifyCloseAddressFamilyComplete
 *     NdisCmCloseAddressFamilyComplete
 *     NdisCmCloseCallComplete
 *     NdisCmDeregisterSapComplete
 *     NdisCmMakeCallComplete
 *     NdisCmRegisterSapComplete
 *     NdisCoOidRequest
 *     NdisCoOidRequestComplete
 *     NdisCoRequest
 *     NdisCoRequestComplete
 * Callees:
 *     <none>
 */

void __fastcall ndisDereferenceAf(KSPIN_LOCK *P)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // ebx

  v1 = P + 48;
  v3 = KeAcquireSpinLockRaiseToDpc(P + 48);
  v4 = --*((_DWORD *)P + 3);
  KeReleaseSpinLock(v1, v3);
  if ( !v4 )
  {
    ExFreePoolWithTag(P, 0);
  }
}
