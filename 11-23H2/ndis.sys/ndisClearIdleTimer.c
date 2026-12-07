/*
 * XREFs of ?ndisClearIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisNicAutoPowerSaverControlIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSubmitIdleRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisClearIdleTimer(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rdi
  KIRQL v2; // bl

  SelectiveSuspend = a1->SelectiveSuspend;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  KeCancelTimer((PKTIMER)((char *)SelectiveSuspend + 16));
  *((_DWORD *)SelectiveSuspend + 126) &= ~1u;
  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v2);
}
