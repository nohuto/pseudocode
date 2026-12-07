/*
 * XREFs of ?ndisAoAcPauseRefTimeAccumulation@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 * Callers:
 *     ?ndisRequestDeviceLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z4W4_NDIS_MINIPORT_EVENT@@@Z
 * Callees:
 *     ?ndisAoAcPauseRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 */

void __fastcall ndisAoAcPauseRefTimeAccumulation(KSPIN_LOCK *a1)
{
  KIRQL v2; // r8

  KeAcquireSpinLockRaiseToDpc(a1);
  if ( a1[105] )
  {
    a1[103] += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a1[105];
    a1[105] = 0LL;
  }
  ndisAoAcPauseRefTimeStats((struct _NDIS_MINIPORT_AOAC *)a1);
  KeReleaseSpinLock(a1, v2);
}
