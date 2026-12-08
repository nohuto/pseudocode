/*
 * XREFs of ndisAssignSGListLookasideList
 * Callers:
 *     ?ndisMInitializeScatterGatherDmaInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@EEKK@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 */

void __fastcall ndisAssignSGListLookasideList(_NDIS_SG_DMA_BLOCK *a1, __int64 a2)
{
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  KIRQL v5; // dl
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1->Miniport, &NewIrql);
  Miniport = a1->Miniport;
  v5 = NewIrql;
  a1->SGListLookasideList = (void *)a2;
  Miniport->MiniportThread = 0LL;
  KeReleaseSpinLock(&Miniport->Lock, v5);
}
