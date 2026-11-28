/*
 * XREFs of USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10
 * Callers:
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1C000190C (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C0002268 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_PoRequestCompletionDx @ 0x1C00024A0 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_FdoPowerIrp @ 0x1C0003FDC (USBPORT_FdoPowerIrp.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C0004280 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_PassIrp @ 0x1C00048B8 (USBPORT_PassIrp.c)
 *     USBPORT_FdoDevicePowerIrpCompletion @ 0x1C0004970 (USBPORT_FdoDevicePowerIrpCompletion.c)
 *     USBPORT_PdoPnP @ 0x1C0005228 (USBPORT_PdoPnP.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C0006630 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_InvalidateController @ 0x1C00073B0 (USBPORT_InvalidateController.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007D18 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00084A0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0008870 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0008EA4 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_FdoPnP @ 0x1C0008FF0 (USBPORT_FdoPnP.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0014000 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0014CB0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C002A980 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_DispatchSystemControl @ 0x1C002CD90 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_IoctlGetHubName @ 0x1C003052C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C0035F98 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1C00366C8 (USBPORT_ProcessHcWakeIrp.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall USBPORT_Core_GetIoRequestFromObject(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  KIRQL v4; // al
  __int64 *v5; // rbx
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v5 = *(__int64 **)(v2 + 528);
  if ( v5 == (__int64 *)(v2 + 528) )
  {
LABEL_8:
    v5 = 0LL;
    if ( *(_DWORD *)(v2 + 544) )
      v5 = (__int64 *)(v2 + 552);
  }
  else
  {
    while ( 1 )
    {
      v6 = v5[4];
      if ( v6 == a2 )
      {
        if ( v6 )
          break;
      }
      v5 = (__int64 *)*v5;
      if ( v5 == (__int64 *)(v2 + 528) )
        goto LABEL_8;
    }
    v5[4] = 0LL;
    *((_BYTE *)v5 + 49) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v4);
  return v5;
}
