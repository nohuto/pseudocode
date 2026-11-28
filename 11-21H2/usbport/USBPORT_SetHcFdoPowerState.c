/*
 * XREFs of USBPORT_SetHcFdoPowerState @ 0x1C00044A4
 * Callers:
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1C000190C (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C0002268 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_PoRequestCompletionDx @ 0x1C00024A0 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_PowerUpPhase2 @ 0x1C000416C (USBPORT_PowerUpPhase2.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C0004280 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x1C0005334 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x1C00054AC (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1C00125F0 (USBPORT_SynchronizeUsbControllersResume.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0014000 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0014CB0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C0035F98 (USBPORT_CompleteHubPdoWaitWake.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_SetHcFdoPowerState(__int64 a1, __int64 a2, int a3, int a4)
{
  _DWORD *v5; // r8
  __int64 v6; // rcx
  __int64 result; // rax

  v5 = *(_DWORD **)(a1 + 64);
  if ( *v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v5, 0x4F444648uLL, 0LL);
  v6 = ((unsigned __int8)v5[418] + 1) & 7;
  v5[418] = v6;
  v6 *= 32LL;
  *(_DWORD *)((char *)v5 + v6 + 5520) = a4;
  *(_DWORD *)((char *)v5 + v6 + 5524) = v5[420];
  *(_DWORD *)((char *)v5 + v6 + 5528) = a3;
  *(_QWORD *)((char *)v5 + v6 + 5536) = a2;
  result = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)((char *)v5 + v6 + 5544) = MEMORY[0xFFFFF78000000014];
  v5[420] = a3;
  return result;
}
