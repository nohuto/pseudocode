/*
 * XREFs of USBPORT_Core_FreeIoRequest @ 0x1C0007700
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

void __fastcall USBPORT_Core_FreeIoRequest(_QWORD *P)
{
  struct _KEVENT *v2; // rsi
  __int64 v3; // rdi
  KIRQL v4; // r14
  _QWORD *v5; // rcx
  PVOID *v6; // rdx
  int v7; // ecx

  if ( P )
  {
    v2 = 0LL;
    v3 = *(_QWORD *)(P[2] + 64LL);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
    if ( P == (_QWORD *)(v3 + 552) )
    {
      --*(_DWORD *)(v3 + 544);
    }
    else
    {
      v5 = (_QWORD *)*P;
      if ( *(_QWORD **)(*P + 8LL) != P || (v6 = (PVOID *)P[1], *v6 != P) )
        __fastfail(3u);
      *v6 = v5;
      v5[1] = v6;
      *P = 0LL;
      P[1] = 0LL;
    }
    v7 = *(_DWORD *)(v3 + 520) - 1;
    *(_DWORD *)(v3 + 520) = v7;
    if ( *((_DWORD *)P + 7) == 1836348225 && --*(_DWORD *)(v3 + 524) == -1 )
    {
      KeSetEvent((PRKEVENT)(v3 + 776), 1, 0);
      v7 = *(_DWORD *)(v3 + 520);
    }
    if ( !v7 )
      KeSetEvent((PRKEVENT)(v3 + 664), 1, 0);
    if ( *(_QWORD *)(v3 + 528) == v3 + 528 )
      v2 = (struct _KEVENT *)(v3 + 744);
    if ( *((_BYTE *)P + 48) )
    {
      ExFreePoolWithTag(P, 0);
    }
    else if ( P != (_QWORD *)(v3 + 552) )
    {
      *(_OWORD *)P = 0LL;
      *((_OWORD *)P + 1) = 0LL;
      *((_OWORD *)P + 2) = 0LL;
      P[6] = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v4);
    if ( v2 )
      KeSetEvent(v2, 1, 0);
  }
}
