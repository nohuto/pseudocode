/*
 * XREFs of ?ndisAoAcResumeRefTimeAccumulation@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 * Callers:
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 * Callees:
 *     ?ndisAoAcStartRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 */

void __fastcall ndisAoAcResumeRefTimeAccumulation(KSPIN_LOCK *a1)
{
  KSPIN_LOCK v2; // rcx
  KIRQL v3; // r9

  KeAcquireSpinLockRaiseToDpc(a1);
  v2 = 0LL;
  if ( *((_BYTE *)a1 + 1073) )
  {
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  a1[105] = v2;
  ndisAoAcStartRefTimeStats((struct _NDIS_MINIPORT_AOAC *)a1);
  KeReleaseSpinLock(a1, v3);
}
