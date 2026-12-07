/*
 * XREFs of ?ndisUpdateNoPauseOnSuspend@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMRecalculateMiniportStackAfterBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMSetMiniportAttributes
 * Callees:
 *     NdisNblTrackerDeregisterComponent
 *     NdisNblTrackerRegisterComponent
 */

void __fastcall ndisUpdateNoPauseOnSuspend(struct _NDIS_MINIPORT_BLOCK *a1)
{
  if ( (a1->InfoFlags & 0x80000000) != 0
    && (a1->MinimumNdisMajorVersion > 6u || a1->MinimumNdisMajorVersion == 6 && a1->MinimumNdisMinorVersion >= 0x1Eu)
    && ndisNoPauseOnSuspend )
  {
    a1->FilterPnPFlags |= 0x80u;
    if ( !a1->LowPowerRcvReturnNblTracker )
    {
      a1->LowPowerRcvReturnNblTracker = (NDIS_NBL_TRACKER_HANDLE__ *)NdisNblTrackerRegisterComponent(
                                                                       3,
                                                                       (ULONG_PTR)a1,
                                                                       (ULONG_PTR)a1->pAdapterInstanceName);
    }
  }
  else
  {
    a1->FilterPnPFlags &= ~0x80u;
    NdisNblTrackerDeregisterComponent((__int64)a1->LowPowerRcvReturnNblTracker);
    a1->LowPowerRcvReturnNblTracker = 0LL;
  }
}
